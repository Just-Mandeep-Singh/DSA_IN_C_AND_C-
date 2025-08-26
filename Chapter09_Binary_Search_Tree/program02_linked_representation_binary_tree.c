/*In this program we will learn about linked representation of binary
tree using structure */
#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *left;
    struct node *right;
};
int main(){
    /*Allocating memorey to p (first or root node ) in heap with malloc*/
    struct node *p = (struct node *)malloc(sizeof(struct node));
    p->data = 3;
    p->right = NULL;
    p->left = NULL;

     /*Allocating memorey to p1 (second or root node ) in heap with malloc*/
    struct node *p1 = (struct node *)malloc(sizeof(struct node));
    p1->data = 3;
    p1->right = NULL;
    p1->left = NULL; 
    
    /*Allocating memorey to p3 (third or root node ) in heap with malloc*/
    struct node *p2 = (struct node *)malloc(sizeof(struct node));
    p2->data = 3;
    p2->right = NULL;
    p2->left = NULL;
 p->left = p1;
 p->right = p2;
return 0;
}