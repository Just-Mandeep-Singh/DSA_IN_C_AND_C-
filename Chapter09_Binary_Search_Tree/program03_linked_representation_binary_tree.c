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
struct node * create(int data){
 /*Allocating memorey to p (first or root node ) in heap with malloc*/
    struct node *n = (struct node *)malloc(sizeof(struct node));
    n->data = data;
    n->right = NULL;
    n->left = NULL;
    return n;

}
int main(){
     /*Allocating memorey to p (first or root node ) in heap with malloc and function*/
    struct node *p = create(1);


   
     /*Allocating memorey to p1 (second or root node ) in heap with malloc and function*/
    struct node *p1 = create(2); 
    
    /*Allocating memorey to p3 (third or root node ) in heap with malloc*/
    struct node *p2 = (struct node *)malloc(sizeof(struct node));
    p2->data = 3;
    p2->right = NULL;
    p2->left = NULL;
 p->left = p1;
 p->right = p2;
return 0;
}