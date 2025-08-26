/*In this program I will delete the first node and 
it's time complexcity will be O(1)*/
#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
struct node{
int data;
struct node *next;
};
void Traversal(struct node *ptr){
    int i=1;
    while(ptr!=NULL){
        printf("element at node %d : %d \n",i,ptr->data);
        
        ptr=ptr->next;
        i++;
    }
}
//First way to do deletion in node at start
// struct node * DeletionAtFirst(struct node *head){
// struct node *ptr ;//= (struct node *)malloc(sizeof(struct node));
// ptr = head->next;
// free(head);
//
// return ptr;

// }
//Second way to do deletion in node at start
struct node * DeletionAtFirst(struct node *head){
    struct node *ptr =head;//= (struct node *)malloc(sizeof(struct node));
head = head->next;
    free(ptr);
    return head;
    }
int main(){
struct node *head,*second,*third,*fourth;
head =(struct node *)malloc(sizeof(struct node));
second = (struct node *)malloc(sizeof(struct node));
third = (struct node *)malloc(sizeof(struct node));
fourth = (struct node *)malloc(sizeof(struct node));

head->data =10;
//linking head node with second
head->next= second;

second->data =20;
//linking second node with third
second->next = third;

third->data = 30;
//linking third node with fourth 
third->next = fourth;

fourth->data = 40;
fourth->next = NULL;
printf("The linked-list before deletion of first node \n");
Traversal(head);

head = DeletionAtFirst(head);
printf("\n\nThe linked-list after the deletion of first node\n");
Traversal(head);
    return 0;
}