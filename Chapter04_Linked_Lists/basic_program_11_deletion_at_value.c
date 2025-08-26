/*In this program I will delete to value node and 
it's time complexcity will be O(n)*/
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
struct node * DeletionAtvalue(struct node *head,int value){
    struct node *ptr =head;//= (struct node *)malloc(sizeof(struct node));
    struct node *q = head;
    while(ptr->data!=value && ptr->next !=NULL){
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
printf("The linked-list before deletion of value node \n");
Traversal(head);
int value = 20;
head = DeletionAtvalue(head,value);
printf("\n\nThe linked-list after the deletion of value node\n");
Traversal(head);
    return 0;
}