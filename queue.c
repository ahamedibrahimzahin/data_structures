#include<stdio.h>
#include<stdlib.h>

#define init_queue(i) queue *i=calloc(1, sizeof(queue));i->cap=1;

typedef struct queue{
    int cap;
    int size;
    int head;
    int *pt;
}queue;

int enqueue(queue *a, int n){
    if(!a->size && !a->pt){
        a->pt=malloc(sizeof(int));
        a->pt[0]=n;
        a->size++;
    }
    else if(a->size==a->cap){
        int *shamoik_cholok=realloc(a->pt, 2*sizeof(int)*a->size);
        if(!shamoik_cholok)return 0;
        a->cap*=2;
        a->pt[(a->head+a->size)%a->cap]=n;
        a->size++;
    }
    else{
        a->pt[(a->head+a->size)%a->cap]=n;
        a->size++;
    }
}

int dequeue(queue *a){
    if(a->size==0)return 0;
    a->head++;
    if(a->head==a->cap)a->head=0;
    a->size--;
    return 1;
}

int print(queue *a){
    for (int i = a->head, j=0; j < a->size; i++, j++)
    {
        if(i==a->cap)i=0;
        printf("%d ", a->pt[i]);
    }
    printf("\n");
}

int size(queue *a){
    return a->size;
}

int front(queue *a){
    return a->pt[a->head];
}

int back(queue *a){
    return a->pt[((a->head+a->size)%a->cap-1)];
}


int main(){
    init_queue(z);
    enqueue(z, 10);
    enqueue(z, 20);
    enqueue(z, 30);
    print(z);
    printf("front: %d\n", front(z));
    printf("back: %d\n", back(z));
    printf("size: %d\n", size(z));
    dequeue(z);
    dequeue(z);
    dequeue(z);
    dequeue(z);
    enqueue(z, 40);
    enqueue(z, 50);

    print(z);
}