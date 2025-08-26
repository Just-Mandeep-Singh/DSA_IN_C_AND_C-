/*In this program I make a linked list using 
structures*/
#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
struct node{
    int data;
    /*muje yaha struct node type ka hi pointer banana 
    padega kyuki ye pointer baad me struct node type ke variable ko hi point 
    karega */
    struct node *ptr;

    
};
void linkedlist(struct node *node){
    while(node!=NULL){
        printf("%d ",node->data);
        node=node->ptr;
    }
}
    int main(){
struct node *node1,*node2,*node3;
/*me inko statically memory  allocate kar sakta hu ,lakin acche memory management 
ke liye me esliye dynamically memory allocate karuga */
node1 = (struct node *)malloc(sizeof(struct node));
node2 = (struct node *)malloc(sizeof(struct node));
node3 = (struct node *) malloc(sizeof(struct node));
node1->data = 1;
node1->ptr = node2;
// I linked node1 and node2
node2->data = 2;
node2->ptr = node3;
// I linked node2 and node3
node3->data =3;
node3->ptr = NULL;
//I linked node3  to NULL or maine NULL ka use esliye kya he kyu yahi 
// linked list termination me help karta he 
linkedlist(node1);
return 0;
}