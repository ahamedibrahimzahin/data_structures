//experimenting OOP with function pointers inside structs

//ahhhh hash tables, combination of linked lists and dynamic array, 
//the holy breeding ground of DISGUSTING MEMORY BUGS!!!!!
//IM TIRED OF THESE SEGFAULTS. THOSE C MEMORY BUG MEMES WERENT JOKES!
//THEY WERE SIGNS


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
    new_hash->pt=calloc(1, sizeof(node**));
    new_hash->cap=1;
    new_hash->size=0;
    new_hash->insert=insert_hash_node;
    new_hash->delete=delete_hash_node;
    new_hash->print=print_hash_table;
    return new_hash;
}

void insert_node(node **pt, int key, int value, int cap, int *size){
    
    if(pt[key%cap]==NULL){
        node *new=malloc(sizeof(node));
        new->key=key;
        new->value=value;
        new->next=NULL;
        pt[key%cap]=new;
    }
    else{
        node *temp=pt[key%cap];
        while(temp->next){
            if(temp->key==key){
                temp->value=value;
                (*size)--;
                return;
            }
            temp=temp->next;
        }
        if(temp->key==key){
            temp->value=value;
            (*size)--;
            return;
        }
        node *new=malloc(sizeof(node));
        new->key=key;
        new->value=value;
        new->next=NULL;
        temp->next=new;
    }
    return;
}

void insert_hash_node(hash_table *a, int key, int value){
    
    if(a->cap==a->size){
        node **new=calloc(1, 2*a->cap*sizeof(node**));
        
        for (int i = 0; i < a->cap; i++)
        {
            node *temp=a->pt[i];
            while(temp){
                insert_node(new,temp->key, temp->value, a->cap*2, &(a->size));
                temp=temp->next;
            }
        }

        for (int i = 0; i < (a)->cap; i++)
        {
            node *temp=(a)->pt[i];
            while(temp){
                node*delete=temp;
                temp=temp->next;
                free(delete);
            }
        }
        free(a->pt);
        a->cap *=2;
        a->pt=new;
    }

    insert_node(a->pt, key, value, a->cap, &(a->size));
    a->size++;
}

int delete_hash_node(hash_table *a, int key){
    node *temp=a->pt[key%a->cap];
    if(!temp)return 0;
    
    else if(temp->key==key){
        node *delete=temp;
        a->pt[key%a->cap]=temp->next;
        free(delete);
    }

    else if(!temp->next && temp->key==key){
        free(temp);
        temp=NULL;
    }
    else{
        while(temp->next->next && temp->next->key!=key){
            temp=temp->next;
        }
        node* delete=temp->next;
        temp->next=temp->next->next;
        free(delete);
    }
    a->size--;
    return 1;
}

void print_hash_table(hash_table *a){

    if(a==NULL)return;

    for (int i = 0; i < a->cap; i++)
    {
        node *temp=a->pt[i];
        while(temp){
            printf("%d->", temp->key);
            temp=temp->next;
        }
        printf("NULL\n");
    }
    return;
}

int lookup(hash_table *a, int key){
    node *temp=a->pt[key%a->cap];
    while (temp && temp->key!=key){
        temp=temp->next;
    }
    if(!temp)return 0;
    return temp->value;
} 

int exist(hash_table *a, int key){
    node *temp=a->pt[key%a->cap];
    while (temp && temp->key!=key){
        temp=temp->next;
    }
    if(!temp)return 0;
    return 1;
} 

void nuke_ts(hash_table **a){
    for (int i = 0; i < (*a)->cap; i++)
    {
        node *temp=(*a)->pt[i];
        while(temp){
            node*delete=temp;
            temp=temp->next;
            free(delete);
        }
    }
    free((*a)->pt);
    free(*a);
    *a=NULL;
    return;   
}

int main(){
    hash_table *idk=new_hash_table();

    idk->insert(idk, 1, 2);
    idk->insert(idk, 69, 2);
    idk->insert(idk, 67, 2);
    idk->insert(idk, 420, 2);
    idk->insert(idk, 99, 2);
    idk->insert(idk, 79, 101);
    idk->insert(idk, 79, 69420);
    idk->insert(idk, 123, 2);

    //idk->print(idk);

    idk->delete(idk, 69);
    idk->print(idk);
    if(exist(idk, 79))printf("%d\n", lookup(idk, 79));
    if(!exist(idk, 102))printf("key=102 doesnt exist\n");

    nuke_ts(&idk);
    if(idk==NULL)printf("hash table deleted\n");

    return 0;
}