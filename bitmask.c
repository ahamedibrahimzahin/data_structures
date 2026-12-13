#include<stdio.h>
#include<stdlib.h>

void on(int *a, int pos){
    *a |= 1<<pos;
    return;
}

void off(int *a, int pos){
    *a &= ~(1<<pos);
    return;
}

int toggle(int a, int pos){
    return a ^= 1<<pos;
}

int check(int a, int pos){
    return a & 1<<pos;
}

void set(int *a, int start, int end, int boolean){
    if(boolean){
        for (int i = start; i <= end; i++)
        {
            *a |= 1<<i;
        }
    }
    else{
        for (int i = start; i <= end; i++)
        {
            *a &= ~1<<i;
        }
    }
}

void print_bin(int a, int start, int end){
    for (int i = end; i >= start; i--)
    {
        if(a & 1<<i)printf("1");
        else printf("0");
    }
    printf("\n");
}

void *give_item_array(int *a, int *arr){
    
    for (int i = 0; i < 31; i++)
    {
        arr[i]= (*a & 1<<i)? 1:0;
    }
    printf("\n");
}

int size(int a){
    int count=0;
    for (int i = 0; i < 32; i++)
    {
        if(a & 1<<i){
            count++;
        }
    }
    return count;
}



int main(){
    int a=0;
    int arr[32];
    set(&a, 0, 31, 1);
    off(&a, 2);
    give_item_array(&a, arr);

    print_bin(a, 0, 31);
    for (int i = 0; i < 31; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
    printf("size: %d\n", size(a));    

}