/*In this program I will delete the node at n index and 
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

struct node * DeletionAtIndex(struct node *head,int index){
    struct node *ptr =head;//= (struct node *)malloc(sizeof(struct node));
    int i=0;
while(i!=index-1){
    ptr= ptr->next;
    i++;
}
struct node *q = ptr->next;
ptr->next = q->next;
free(q);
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
int index = 2;
printf("The linked-list before deletion of %d index node \n",index);
Traversal(head);

head = DeletionAtIndex(head,index);
printf("\n\nThe linked-list after the deletion of %d index node\n",index);
Traversal(head);
    return 0;
}