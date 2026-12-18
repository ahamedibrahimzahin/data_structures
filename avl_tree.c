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
    new->height_diff=0;
    return new;
}

void rotate(node *a, int side);

void calculate(node *a){
    if(a->left)a->height=a->left->height+1;
    if(a->right && (!a->left ||a->right->height>a->left->height))a->height=a->right->height+1;
    if(!a->left && !a->right)a->height=1;

    if(a->left && a->right)a->height_diff=a->left->height - a->right->height;
    else if(a->left)a->height_diff=a->left->height;
    else if(a->right)a->height_diff=-a->right->height;
    else a->height_diff=0;

    if(a->height_diff>1){
        if(a->left->height_diff<0)rotate(a->left, 0);
        rotate(a, 1);
    }
    else if(a->height_diff<-1){
        if(a->right->height_diff>0)rotate(a->right, 1);
        rotate(a, 0);
    }
    return;
}

void rotate(node *a, int side){
    if(side){
        node *top=a;
        node *top_right=a->right;
        node *top_left=a->left;
        node *left_right=a->left->right;
        node *left_left=a->left->left;
        
        int temp=a->n;
        a->n=a->left->n;
        a->left->n=temp;
        
        a->left=left_left;
        a->right=top_left;
        a->right->left=left_right;
        a->right->right=top_right;
        calculate(a->right);
        calculate(a);
    }
    else{
        node *top=a;
        node *top_right=a->right;
        node *top_left=a->left;
        node *right_right=a->right->right;    
        node *right_left=a->right->left;
        
        int temp=a->n;
        a->n=a->right->n;
        a->right->n=temp;
       
        a->left=top_right;
        a->right=right_right;
        a->left->right=right_left;
        a->left->left=top_left;
        calculate(a->left);
        calculate(a);
    }
}



void insert(node *a, int n){
    
    if(a->n>=n){
        if(a->left==NULL){
            a->left=creat_node(n);
        }
        else insert(a->left, n);
    }
    else if(a->n<n){
        if(a->right==NULL){
            a->right=creat_node(n);
        }
        else insert(a->right, n);
    }
    calculate(a);
    
}

void delete_node(node *a, int left_is_0_right_is_1_head_is_67){
    if(!a)return;
    free(a);
    a=NULL;
    return;
}
//under construction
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
    head->n=10;

    insert(head, 20);
    insert(head, 50);
    insert(head, 40);
    insert(head, 30);
    insert(head, 60);
    insert(head, 70);


    print(head);
    return 0;
}