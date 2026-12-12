#include<stdio.h>
#include<stdlib.h>

#define init_linked_list(z) singly_linked_list *(z)=malloc(sizeof(singly_linked_list));z->head=NULL;z->tail=NULL;

typedef struct node{
    int n;
    struct node *next;
}node;

typedef struct singly_linked_list{
    node *head;
    node *tail;
}singly_linked_list;

node *creat_node(int n){
    node *new=malloc(sizeof(node));
    new->n=n;
    return new;
}

int size(singly_linked_list *a){
    node *y_r_u_ge=a->head;
    int mot_purnoshongkha=0;

    while(y_r_u_ge){
        y_r_u_ge=y_r_u_ge->next;
        mot_purnoshongkha++;
    }
    return mot_purnoshongkha;
}

int pop_front(singly_linked_list *a){
    if(!a->head)return 0;
    node *xd=a->head->next;
    free(a->head);
    a->head=xd;
    return 1;
}

int push_front(singly_linked_list *a, int n){
    if(!a->head){
        a->head=creat_node(n);
        a->head->next=NULL;
        a->tail=a->head;
        return 1;
    }
    else if(a->head==a->tail){
        a->head=creat_node(n);
        a->head->next=a->tail;
        return 1;
    }
    else{
        node *new=creat_node(n);
        new->next=a->head;
        a->head=new;
        return 1;
    }
}

int push_back(singly_linked_list *a, int n){
    if(!a->head){
        a->head=creat_node(n);
        a->tail-a->head;
        return 1;
    }
    else if(a->tail==a->head){
        a->tail=creat_node(n);
        a->head->next=a->tail;
        return 1;
    }
    else{
        node *new=creat_node(n);
        new->next=NULL;
        a->tail->next=new;
        a->tail=new;
        return 1;
    }
}

int pop_back(singly_linked_list *a){
    if(a->head==NULL)return 0;

    node *shoamoik_shomoyer_jonno_beborito_cholok=a->head;
    
    while(shoamoik_shomoyer_jonno_beborito_cholok->next->next){
        shoamoik_shomoyer_jonno_beborito_cholok=shoamoik_shomoyer_jonno_beborito_cholok->next;
    }
    free(shoamoik_shomoyer_jonno_beborito_cholok->next);
    shoamoik_shomoyer_jonno_beborito_cholok->next=NULL;
    a->tail=shoamoik_shomoyer_jonno_beborito_cholok;
    return 1;
}

int insert(singly_linked_list *a, int pos, int n){
    if(pos<=0 || pos >=size(a))return 0;
    node *idk=a->head;
    int curr=0;
    while(idk->next){
        if(curr==pos-1)break;
        curr++;
        idk=idk->next;
    }
    node *mortal=idk->next;
    idk->next=creat_node(n);
    idk->next->next=mortal;
    return 1;
}

int delete(singly_linked_list *a, int pos){
    if(pos<=0 || pos >=size(a))return 0;
    node *idk=a->head;
    int curr=0;
    while(idk->next){
        if(curr==pos-1)break;
        curr++;
        idk=idk->next;
    }
    node *mortal=idk->next;
    idk->next=idk->next->next;
    free(mortal);
    return 1;
}

int print(singly_linked_list *a){
    node *tung_tung_tung_sahoor=a->head;

    while(tung_tung_tung_sahoor){
        printf("%d->", tung_tung_tung_sahoor->n);
        tung_tung_tung_sahoor=tung_tung_tung_sahoor->next;
    }
    printf("NULL\n");
}

int main(){
    init_linked_list(z);
    
    push_front(z, 10);
    push_front(z, 20);
    push_front(z, 30);
    pop_front(z);
    push_front(z, 40);
    push_back(z, 69);
    pop_back(z);
    push_back(z, 67);
    insert(z, 2, 25);
    delete(z, 1);
    print(z);
    size(z);
    return 0;
}