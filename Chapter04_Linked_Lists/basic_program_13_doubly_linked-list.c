/*In this program I will use doubly linked-lists
, there is bad memory managment and time complex city*/
#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *pre;
    struct node *next;
};
/*First way to print doubly linked list*/
// void traversal(struct node *head){
//     struct node *ptr = head;
//     printf("%d\n",ptr->data);
//     while(ptr->next!=NULL){
// printf("%d\n",ptr->data);
//     }
// }
// void doublylinkedlist(struct node *head){
//     struct node *ptr=(struct node*)malloc(sizeof(struct node));
//     ptr = head;
// while(ptr->next!=NULL){
//     printf("%d",ptr->data);
//     ptr=ptr->next;
// }
// printf("%d",ptr->data);
// struct node *p = ptr->pre;
// while(p!=NULL){
//     printf("%d",p->data);
//     p=p->pre;
// }
   /*****Second way to print doubly linked list******* */
// void doublylinkedlist(struct node *head){
//     struct node *ptr=(struct node*)malloc(sizeof(struct node));
//     ptr = head;
//     struct node *pt = head;
// while(ptr->next!=NULL){
//     printf("%d",ptr->data);
//     ptr=ptr->next;
// }


// while(ptr!=NULL){
//     printf("%d",ptr->data);
//     ptr=ptr->pre;
// }
// free(head);free(pt);

// }

void doublylinkedlist(struct node *head){
    struct node *ptr=(struct node*)malloc(sizeof(struct node));
    ptr = head;
    struct node *pt = head;
while(ptr->next!=NULL){
    
    ptr=ptr->next;
}

struct node *p = head;
while(p!=ptr){
    printf("%d",p->data);
    p=p->next;
}
while(ptr!=NULL){
    printf("%d",ptr->data);
    ptr=ptr->pre;
}
free(head);free(pt);
free(p);
}

int main(){
    struct node *head,*second,*third,*fourth;
         /*To allocate dynamically memory to struct node type pointers*/
    head = (struct node *)malloc(sizeof(struct node));
    second = (struct node *)malloc(sizeof(struct node));
    third = (struct node *)malloc(sizeof(struct node));
    fourth = (struct node *)malloc(sizeof(struct node));
/*link first node with second node and with NULL*/
head->data = 1;
head->pre = NULL;
head->next = second;

//link second with third node and with head node
second->data = 2;
second->pre = head;
second->next = third;
// link third node with fourth node and with second node
third->data = 3;
third->pre = second;
third->next = fourth;
// link fourth node with NULL node and with third
fourth->data = 4;
fourth->pre = third;
fourth->next = NULL;
/*circullar linked-list */
//traversal(head);
doublylinkedlist(head);
//traversal(head);
free(head);
free(second);
free(third);
free(fourth);
    return 0;
}