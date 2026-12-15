//just a typical int stack

#include<stdio.h>
#include<stdlib.h>
#define init_stack(i) stack *i=calloc(1, sizeof(stack))

typedef struct{
    int cap;
    int *pt;
    int size;
}stack;

int top(stack *a){
    printf("%d\n", a->pt[a->size-1]);
}

int push(stack *a, int n){
    if(a->cap==0){
        a->pt=malloc(32);
        a->cap=32/sizeof(int);
        a->pt[0]=n;
        a->size=1;
        return 1;
    }
    else if(a->cap==a->size){
        int *temp=realloc(a->pt, a->cap*2*sizeof(int));  
        if(temp){
            a->cap*=2;
            a->pt=temp;
            a->pt[a->size]=n;
            a->size++;
            return 1;
        }
        else{
            return 0;
        }
    }
    else{
        a->pt[a->size]=n;
        a->size++;
        return 1;
    }
}

int pop(stack *a){
    if(a->size){
        a->size--;
        return 1;
    }
    else{
        return 0;
    }
}

int print(stack *a){
    for (int i = 0; i < a->size; i++)
    {
        printf("%d ", a->pt[i]);
    }
    printf("\n");
}

void free_stack(stack *a){
    free(a->pt);
    free(a);
}

int main(){
    
    init_stack(idk);
    
    push(idk, 10);
    push(idk, 20);
    push(idk, 30);
    push(idk, 40);
    push(idk, 50);
    push(idk, 60);

    print(idk);
    pop(idk);
    pop(idk);

    print(idk);

    top(idk);

    free_stack(idk);
}