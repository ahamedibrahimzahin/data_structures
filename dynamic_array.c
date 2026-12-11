#include<stdio.h>
#include<stdlib.h>

#define init_dynamic_array(i) dynamic_array *i=calloc(1, sizeof(dynamic_array))

typedef struct{
    int cap;
    int size;
    int *pt;
}dynamic_array;


int push(dynamic_array *a, int n){
    if(a->cap == 0){
        a->pt=malloc(32);
        a->cap=32/sizeof(int);
        a->pt[0]=n;
        a->size=1;
        return 1;
    }
    else if(a->size==a->cap){
        int *temp=realloc(a->pt, 2*a->size*sizeof(int));
        if(!temp){
            printf("realloc failed!");
            return 0;
        }
        a->pt=temp;
        a->cap*=2;
        a->pt[a->size]=n;
        a->size++;
    }
    else{
        a->pt[a->size]=n;
        a->size++;  
    }
}

int pop(dynamic_array *a){
    if(!a->size)return 0;
    a->size--;
}

int insert(dynamic_array *a, int pos, int n){
    if(pos<0 || pos>=a->size)return 0;
    if(a->cap == 0){
        a->pt=malloc(32);
        a->cap=32/sizeof(int);
        a->pt[0]=n;
        a->size=1;
        return 1;
    }
   
    else if(a->size==a->cap){
        int *temp=realloc(a->pt, 2*a->size*sizeof(int));
        if(!temp){
            printf("realloc failed!");
            return 0;
        }
        a->pt=temp;
        a->cap*=2;
        for (int i = a->size; i > pos ; i--)
        {
            a->pt[i]=a->pt[i-1];
        }
        a->pt[pos]=n;
        a->size++;
        return 1;
    }
    else{
        for (int i = a->size; i > pos ; i--)
        {
            a->pt[i]=a->pt[i-1];
        }
        a->pt[pos]=n;
        a->size++;
        return 1;
    }
}

int delete(dynamic_array *a, int pos){
    if(pos<0 || pos>=a->size)return 0;
    if(!a->size)return 0;
    for (int i = a->size-1; i > pos; i--)
    {
        a->pt[i-1]=a->pt[i];
    }
    a->size--;
}

int set(dynamic_array *a, int pos, int n){
    if(pos<0 || pos>=a->size)return 0;
    a->pt[pos]=n;
}

int cap_and_size(dynamic_array *a){
    printf("capacity: %d\nsize: %d\n", a->cap, a->size);
}

int print(dynamic_array *a){
    for (int i = 0; i < a->size; i++)
    {
        printf("%d ", a->pt[i]);
    }
    printf("\n");
}

int get(dynamic_array *a, int pos){
    if(pos<0 || pos>=a->size)return 0;
    printf("int at pos %d: %d\n", pos, a->pt[pos]);
}

int free_dynamic_array(dynamic_array *a){
    free(a->pt);
    free(a);
}

int main(){
    init_dynamic_array(z);
    
     
    push(z, 10);
    push(z, 20);
    push(z, 30);
    push(z, 40);
    push(z, 50);
    push(z, 60);

    print(z);
    pop(z);
    pop(z);
    push(z, 69);
    insert(z, 2, 25);
    delete(z, 4);
    set(z, 1, 420);
    print(z);
    cap_and_size(z);
    get(z, 4);

    free_dynamic_array(z);
    
    return 0;       
}