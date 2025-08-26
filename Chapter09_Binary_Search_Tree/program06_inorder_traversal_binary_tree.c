/*In this program we will learn about inorder traversal in binary tree
in C use struct and functions
inorder traversal in binary tree =  left sub-tree -> Root -> right sub-tree
*/
#include <stdio.h>
#include <conio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *left;
    struct node *right;
};
struct node *create(int data)
{
    struct node *n = (struct node *)malloc(sizeof(struct node));
    n->data = data;
    n->left = NULL;
    n->right = NULL;
}
void inorder(struct node *root)
{
     /*ye function recursively kaam karega jaise ye ak argument condition ke liye run hoga
    tabi esse duseri agrugment condition ke liye run hoga aur pahli waliyo ko bhule ya chode  nhi
    bs un pahli waliyo ko hold pe rakh dega tab tak asse hi kaam karta rahe ga jab tak root NULL na ho
    jaiye fer waha se run karna shuru kare ga */
    if (root != NULL)
    {

        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

int main()
{
    struct node *p1 = create(1);
    struct node *p2 = create(3);
    struct node *p3 = create(2);
    struct node *p4 = create(5);
    struct node *p5 = create(7);
    struct node *p6 = create(2);
    struct node *p7 = create(8);
    struct node *p8 = create(11);

    /*Linking the Root node to it's children
    In this following tree format
                 p1
             /        \
            /          \
          p2            p3
      /       \      /       \
     /         \    /         \
    p4        p5   p6         p7
                  /
                 /
                p8

            */

    p1->left = p2;
    p1->right = p3;
    p2->left = p4;
    p2->right = p5;
    p3->left = p6;
    p3->right = p7;
    p6->left = p8;
   inorder(p1);
    return 0;
}