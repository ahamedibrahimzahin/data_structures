//experimenting OOP with function pointers inside structs

#include<stdio.h>
#include<stdlib.h>

typedef struct node{
    int key;
    int value;
    struct node *next;
}node;

typedef struct hash_table{
    int cap;
    int size;
    node **pt;
    void (*insert)(struct hash_table *a, int key, int value);
    int (*delete)(struct hash_table *a, int key);
    void (*print)(struct hash_table *a);
}hash_table;

void insert_hash_node(hash_table *a, int key, int value);
int delete_hash_node(hash_table *a, int key);
void print_hash_table(hash_table *a);

hash_table *new_hash_table(){
    hash_table *new_hash=malloc(sizeof(hash_table));    
    new_hash->pt=calloc(1, 10*sizeof(node**));
    new_hash->cap=10;
    new_hash->size=0;
    new_hash->insert=insert_hash_node;
    new_hash->delete=delete_hash_node;
    new_hash->print=print_hash_table;
    return new_hash;
}

void insert_node(hash_table *a, int key, int value){
    node *new=malloc(sizeof(node));
    new->key=key;
    new->value=value;
    new->next=NULL;
    if(a->pt[key%a->cap]==NULL){
        a->pt[key%a->cap]=new;
    }
    else{
        node *temp=a->pt[key%a->cap];
        while(temp->next){
            temp=temp->next;
        }
        temp->next=new;
    }
    a->size++;
    return;
}

void insert_hash_node(hash_table *a, int key, int value){
    
    if(a->cap==a->size){
        node **temp=realloc(a->pt, a->cap*2*sizeof(node**));
        if(8){}
    }

    else{
        insert_node(a, key, value);
    }
}

int delete_hash_node(hash_table *a, int key){
    node *temp=a->pt[key%a->cap];
    if(!temp)return 0;

    else if(!temp->next){
        free(temp);
        temp=NULL;
    }
    else{
        node *temp=a->pt[key%a->cap];
        while(temp->next->key!=key){
            if(temp->next==NULL)return 0;
            temp=temp->next;
        }
        node* delete=temp->next;
        temp->next=temp->next->next;
        free(delete);
    }
}

void print_hash_table(hash_table *a){

    for (int i = 0; i < a->cap; i++)
    {
        if(!a->pt[i])continue;
        node *temp=a->pt[i];
        while(temp){
            printf("%d->", temp->key);
            temp=temp->next;
        }
        printf("NULL\n");
    }
    return;
}

int main(){
    hash_table *idk=new_hash_table();

    idk->insert(idk, 1, 2);
    idk->insert(idk, 69, 2);
    idk->insert(idk, 67, 2);
    idk->insert(idk, 420, 2);
    idk->insert(idk, 99, 2);
    idk->insert(idk, 123, 2);

    idk->print(idk);

    return 0;
}