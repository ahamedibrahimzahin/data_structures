#include<stdio.h>
#include<stdlib.h>

typedef struct avl_tree{

}avl_tree;

typedef struct node{
    int n;
    int balance_factor;
    int *left;
    int *right;
    int height;
}node;