#include <stdio.h>
#include <stdlib.h>

typedef struct edges
{
    int v;
    struct edges *next;
}edges;

typedef struct graph
{
    int tv;
    edges **adj;
}graph;

edges *create_edge(int v){
    edges *temp=malloc(sizeof(edges));
    if(!temp)return NULL;
    temp->v=v;
    temp->next=NULL;
    return temp;
}

void insert_edge(edges **head, int v){
    if(!*head){
        *head=create_edge(v);
        return;
    }
    edges *temp=*head;
    edges *newedge=create_edge(v);
    while (temp->next!=NULL)
    {
        temp=temp->next;
    }
    temp->next=newedge;
    return;
}

void print_list(graph *idk){
    for (int i = 0; i < idk->tv; i++)
    {
        edges *temp=idk->adj[i];
        printf("%d", i);
        while (temp!=NULL)
        {     
            printf("->%d", temp->v);
            temp=temp->next;
        }
        printf("\n");
    }
     
}
void add_edge(graph *idk, int u, int v){
    insert_edge(&idk->adj[u], v);
    insert_edge(&idk->adj[v], u);
    return;
}



int main(){
    int tv, te;
    printf("Enter total vertacies and edges: ");
    scanf("%d %d", &tv, &te);
    printf("Enter all edge touples : ");
    int edge_list[te][2];
    int ad_mat[tv][tv];
    
    for (int i = 0; i < tv; i++){
        for (int j = 0; j < tv; j++){
            ad_mat[i][j]=0;
        }
    }

    for (int i = 0; i < te; i++){
        scanf("%d %d", &edge_list[i][0], &edge_list[i][1]);
        ad_mat[edge_list[i][0]][edge_list[i][1]]=1;
        ad_mat[edge_list[i][1]][edge_list[i][0]]=1;
    }
    
    
    printf("\n    ");
    for (int i = 0; i < tv; i++)printf("%d ", i);
    printf("\n    ");
    for (int i = 0; i < tv; i++)printf("- ");
    printf("\n");
    for (int i = 0; i < tv; i++){
        printf("%d | ", i);
        for (int j = 0; j < tv; j++){
            printf("%d ", ad_mat[i][j]);
        }
        printf("\n");
    }
    printf("\n");

    graph *G=malloc(sizeof(graph));
    G->tv=tv;
    G->adj=calloc(tv, sizeof *(G->adj));

    for (int i = 0; i < te; i++){
        add_edge(G, edge_list[i][0], edge_list[i][1]);
    }
    print_list(G);

    


    return 0;
}
/*

# a b c d                            0---1      6 
a 0 1 1 1                            | \ |      |                      
b 1 0 0 1                            2---3      4--5
c 1 0 0 1
d 1 1 1 0

7 7
0 1 0 2 0 3 1 3 2 3 4 5 4 6
*/
