//i give up for now T-T

#include<stdlib.h>
#include<stdio.h>

typedef struct node{
    int n;
    struct node *right;
    struct node *left;
    int height;
    int height_diff;
}node;

node *creat_node(int n){
    node *new=malloc(sizeof(node));
    new->n=n;
    new->left=NULL;
    new->right=NULL;
    new->height=1;
    return new;
}

void rotate(node *a, int side){}

void calculate(node *a){
    if(a->left)a->height=a->left->n;
    if(a->right && a->right->height>a->height)a->height=a->right->n;
    a->height_diff=a->left->height - a->right->height;
    if(a->height_diff>1){
        if(a->right->height_diff<0)rotate(a, 0);
        rotate(a, 1);
    }
    if(a->height_diff<-1){
        if(a->right->height_diff>0)rotate(a, 1);
        rotate(a, 0);
    }
    return;
}

void insert(node *a, int n){
    
    if(a->n>=n){
        if(a->left==NULL){
            a->left=creat_node(n);
            return;
        }
        insert(a->left, n);
    }
    else if(a->n<n){
        if(a->right==NULL){
            a->right=creat_node(n);
            return;
        }
        insert(a->right, n);
    }
    calculate(a);
    
}

void delete_node(node *a, int left_is_0_right_is_1_head_is_67){
    if(!a)return;
    free(a);
    a=NULL;
    return;
}
//1-2-3-4-5
    //      5
    //     / 
    //    3   7
    //   /\   /
    //  2  4  6 8 
void delete(node **a, int n){
    //head
    if((*a)->n==n){
        delete_node(*a, 67);
        return;
    }

    //left side
    if((*a)->n>=n){
        if((*a)->left->n==n){
            //no child
            if(!(*a)->left->left &&  !(*a)->left->right){
                
            }
            //both child
            else if((*a)->left->left &&  (*a)->left->right){
                
            }
            //single child
            else{
                
            }
        }
    }

    //right side
    else if((*a)->n<n){
        if((*a)->right->n==n){
            //no child
            if(!(*a)->left->left &&  !(*a)->left->right){
                
            }
            //both child
            else if((*a)->left->left &&  (*a)->left->right){
                
            }
            //single child
            else{
                
            }
        }
    }
    calculate(*a);    
}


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
