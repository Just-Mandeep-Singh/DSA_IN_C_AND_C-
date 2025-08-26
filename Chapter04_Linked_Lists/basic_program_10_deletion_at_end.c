/*In this program I will delete the last node and 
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

//Second way to do deletion in node at end
struct node * DeletionAtEnd(struct node *head){
    struct node *ptr =head;//= (struct node *)malloc(sizeof(struct node));
    struct node *q = head;
    while(ptr->next!=NULL){
        ptr = ptr->next;
    }
    while(q->next!=ptr){
        q=q->next;
    }
    q->next = ptr->next;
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
printf("The linked-list before deletion of last node \n");
Traversal(head);

head = DeletionAtEnd(head);
printf("\n\nThe linked-list after the deletion of last node\n");
Traversal(head);
    return 0;
}