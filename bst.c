#include<stdlib.h>
#include<stdio.h>

typedef struct node{
    int n;
    struct node *right;
    struct node *left;
}node;

node *creat_node(int n){
    node *new=malloc(sizeof(node));
    new->n=n;
    new->left=NULL;
    new->right=NULL;
    return new;
}

void insert(node *a, int n){
    node *gache_uthte_pari_na=a;
    
    while(gache_uthte_pari_na){
        if(n<gache_uthte_pari_na->n){
            if(!gache_uthte_pari_na->left){
                gache_uthte_pari_na->left=creat_node(n);
                return;
            }

            gache_uthte_pari_na=gache_uthte_pari_na->left;
        }
        else{
            if(!gache_uthte_pari_na->right){
                gache_uthte_pari_na->right=creat_node(n);
                return;
            }

            gache_uthte_pari_na=gache_uthte_pari_na->right;
        }
    }
    
}

void delete_node(node **a){
    if(!*a)return;
    free(*a);
    *a=NULL;
    return;
}
//1-2-3-4-5

void delete(node **a, int n){
    if(!*a)return;
    
    if((*a)->n==n){
        if(!(*a)->left &&  !(*a)->right){
            delete_node(a);
            return;
        }
        
        else if((*a)->left &&  (*a)->right){
            node *temp=*a;
            temp=temp->right;
            if(!temp->left){
                temp->left=(*a)->left;
                delete_node(a);
                return;
            }
            while (temp->left->left)
            {
                temp=temp->left;
            }
            (*a)->n=temp->left->n;
            delete_node(&(temp->left));
            return;
        }
    //      5
    //     / 
    //    3   7
    //   /\   /
    //  2  4  6 8 
        else{
            if((*a)->left){
                node *temp=(*a)->left;
                (*a)->n=(*a)->left->n;
                (*a)->left=(*a)->left->left;
                (*a)->right=(*a)->left->right;
                delete_node(&temp);
                return;
            }
            else{
                node *temp=(*a)->right;
                (*a)->n=(*a)->right->n;
                (*a)->left=(*a)->right->left;
                (*a)->right=(*a)->right->right;
                delete_node(&temp);
                return;
            }
        }
    }
    


    if((*a)->left)delete(&(*a)->left, n);
    if((*a)->right)delete(&(*a)->right, n);
}

void free_bst(node *a){}

// int search(node *a, int n){
//     if(!a)return 0;
//     if(a->n==n)return 1;
//     if(a->left)search(a->left, n);
//     if(a->right)search(a->right, n);
//     return 0;
// }

void visit(node *a){
    if(!a)return;
    printf("%d ", a->n);
    if(a->left)visit(a->left);
    if(a->right)visit(a->right);
    return;
}

void print(node *a){
    visit(a);
    printf("\n");
}

int main(){
    node *head=calloc(1, sizeof(node));
    head->n=50;

    insert(head, 30);
    insert(head, 70);
    insert(head, 20);
    insert(head, 40);
    insert(head, 60);
    insert(head, 80);
    insert(head, 90);

    delete(&head, 90);

    print(head);
    delete(&head, 50);
    print(head);
    
    delete(&head, 70);
    print(head);
    return 0;
}

