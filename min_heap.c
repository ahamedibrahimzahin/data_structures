//just a typical int stack

#include<stdio.h>
#include<stdlib.h>
#define init_min_heap(i) min_heap *i=calloc(1, sizeof(min_heap))

typedef struct{
    int cap;
    int *pt;
    int size;
}min_heap;

void swap(int *a, int *b){
    int c= *a;
    *a=*b;
    *b=c;
    return;
}

int push(min_heap *a, int n){
    if(a->cap==0){
        a->pt=malloc(32);
        a->cap=32/sizeof(int);
        a->pt[1]=n;
        a->size=1;
    }
    else if(a->cap==a->size-1){
        int *temp=realloc(a->pt, a->cap*2*sizeof(int));  
        if(temp){
            a->cap*=2;
            a->pt=temp;
            a->pt[a->size+1]=n;
            a->size++;
        }
        else{
            return 0;
        }
    }
    else{
        a->pt[a->size+1]=n;
        a->size++;
    }
    int temp=a->size;
    while(temp>1 && a->pt[temp]<a->pt[temp/2]){
        swap(&a->pt[temp], &a->pt[temp/2]);
        temp /=2;
    }
    return 1;
}

int pop(min_heap *a){
    if(a->size==0)return 6969;

    int n=a->pt[1];
    
    a->pt[1]=a->pt[a->size];
    int temp=1;

    if(a->size==1){
        a->size--;
        return a->pt[1];
    }

    while ((a->pt[temp]>a->pt[temp*2] && (temp*2)<=a->size) || a->pt[temp]>a->pt[temp*2+1] && (temp*2+1)<=a->size)
    {
        if(a->pt[temp]>a->pt[temp*2] && a->pt[temp*2]<a->pt[temp*2+1]){
            swap(&a->pt[temp], &a->pt[temp*2]);
            temp *=2;
        }
        else{
            swap(&a->pt[temp], &a->pt[temp*2+1]);
            temp=temp*2+1;
        }
    }
    
    a->size--;
    
    return n;
}

int print(min_heap *a){
    for (int i = 1; i <= a->size; i++)
    {
        printf("%d ", a->pt[i]);
    }
    printf("\n");
}

void free_heap(min_heap *a){
    free(a->pt);
    free(a);
}

int main(){
    
    init_min_heap(idk);
    
    push(idk, 7);
    push(idk, 7);
    push(idk, 7);
    push(idk, 7);
    push(idk, 7);
    push(idk, 7);
    push(idk, 7);

    push(idk, -100);
    push(idk, -1);
    push(idk, -500);
    push(idk, 0);
    push(idk, 100);
    push(idk, -1000);
    push(idk, 500);

    push(idk, 0);
    push(idk, 0);
    push(idk, -1);
    push(idk, 1);
    push(idk, -1);
    push(idk, 1);
    push(idk, 0);

    print(idk);

    for (int i = 0; i < 21; i++)
        printf("%d ", pop(idk));

    printf("\n");
    

    free_heap(idk);
}