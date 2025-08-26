/*In this program we will learn what is a binary 
tree with it's properties and checking is a tree is 
binary or not ! and learn about how to do Iterative search in binary tree 
as well as we do Insertion in binary tree
Some important properites :-
1. child nodes of left subtree always lesser than it's root node 
2. child nodes of right subtree always greater than it's root node 
3. there must be not dublicate node in tree
4. Inorder traversal of binary search tree always arranged in ascending order*/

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
/*In this program we will search an element with Iteration */
// struct node * Iterative_Searching_BST(struct node *root,int key){
//     while(root!=NULL){
//   if(root == NULL){
//     return NULL;
//   }
//   else if(root->data == key){
//     return root;
//   }
//  else if(key<root->data){
//    root = root->left;
//   }
//   else{
//      root = root->right;
//   }
// }
// return NULL;
// }
void Insertion_BST(struct node *root ,int key){
    struct node * prev = NULL;
    while(root!=NULL){
        prev = root;
        if(root == NULL){
            return;
        }
        if(key == root->data){
            printf("Sorry dublication in BST not allowed , %d already exist in BST",key);
            return ;
        }
        else if(key<root->data){
root = root->left;
        }
        else{
            root = root->right;

        }
    }
    struct node *new = create(key);
    if(key<prev->data){
        prev->left = new;
    }
    else{
        prev->right = new;
    }
}



int main()
{
   struct node *p1 = create(60);
    struct node *p2 = create(50);
    struct node *p3 = create(70);
    struct node *p4 = create(45);
    struct node *p5 = create(55);
    struct node *p6 = create(65);
    struct node *p7 = create(75);
    struct node *p8 = create(62);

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
    //   int num = 55;
  inorder(p1);
 
//    struct node *n = Iterative_Searching_BST(p1,num);

//    if(n!=NULL){
//     printf("\n%d element is found ",num);
//    }
//    else{
//     printf("\n %d elment is not found ",num);
//    }
Insertion_BST(p1,67);
printf(" \nYour key is intserted smoothly %d\n",p1->right->left->right->data);
 inorder(p1);
    return 0;
}