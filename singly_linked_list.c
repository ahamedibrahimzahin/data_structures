#include<stdio.h>
#include<stdlib.h>
typedef struct node
{
    int data;
    struct node *next;
}node;

node *create_node(int a){
    node *newnode=malloc(sizeof(node));
    newnode->data=a;
    newnode->next=NULL;
    return newnode; 
}

void insert(node **head, int data){
    node *newnode=create_node(data);
    if(*head == NULL){
        *head=newnode;
        return;
    }

    node *temp= *head;
    while(temp->next!=NULL){
        temp=temp->next;
    }
    
    temp->next=newnode;
}

int access(node *head, int n){
    node *idkman=head;
    for (int i = 0; i < n; i++)
    {
        if (idkman==NULL)
        {
            return 0;
        }
        idkman=idkman->next;
    }
    return idkman->data;
}

void delete_node(node **head, int n){
    
    if(*head==NULL)return;

    if(n==0){
        node *temp=*head;
        *head=(*head)->next;
        free(temp);
        return;        
    }  
    
    node *current=*head;
    for (int i = 0; i < n-1; i++)
    {
        if(current==NULL)return;
        current=current->next;
    }
    node *temp=current->next;
    if(temp==NULL)return;
    current->next=temp->next;
    free(temp);
}

void print_list(node *head){
    node *current=head;
    while (current!=NULL)
    {
        printf("%d -> ", current->data);
        current=current->next;
    }
    printf("NULL\n");
}

void delete_list(node **head){ 
    node *current=*head;
    while (current!=NULL)
    {
        node *temp=current;
        current=current->next;
        free(temp);
    }
    *head=NULL;
}

int main(){
    node *head=NULL;
    insert(&head, 10);
    insert(&head, 20);
    insert(&head, 30);
    insert(&head, 40);
    insert(&head, 50);

    print_list(head);

    int idkman=access(head, 2);
    if(idkman)printf("%d\n", idkman);
    
    delete_node(&head, 2);

    idkman=access(head, 2);
    if(idkman)printf("%d\n", idkman);

    print_list(head);

    delete_list(&head);

    print_list(head);
    return 0;
}