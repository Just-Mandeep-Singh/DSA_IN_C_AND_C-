/*In this program we will learn about how to do insertion and traversal
of circullar linked-list by dynamic allocation in heap memory*/
#include <stdio.h>
#include <stdlib.h>
struct node
{
    int data;
    struct node *next;
};
void linkedlist(struct node *head)
{
    int i =1;
    struct node *ptr = (struct node *)malloc(sizeof(struct node));
ptr = head;
    do{
printf("element at %d : %d\n",i,ptr->data);
ptr = ptr->next;
i++;
    }while(ptr !=head);
}
struct node* insertatfirst (struct node *head,int data){
struct node* ptr = (struct node *)malloc(sizeof(struct node));
ptr->data = data;
struct node *p = head->next;
while(p->next != head){
    p = p->next;
}
/* At this point p is reached at last node */
p->next = ptr;
ptr->next = head;
head = ptr;
return head;

}
int main()
{
    struct node *head, *second, *third, *fourth, *fifth;
    /*To allocate dynamically memory to struct node type pointers*/
    head = (struct node *)malloc(sizeof(struct node));
    second = (struct node *)malloc(sizeof(struct node));
    third = (struct node *)malloc(sizeof(struct node));
    fourth = (struct node *)malloc(sizeof(struct node));
    
/*link first node with second node*/
    head->data = 1;
    head->next = second;
    //link second with third node
    second->data = 2;
    second->next = third;
    // link third node with fourth noden
    third->data = 3;
    third->next = fourth;
    // link fourth node with fifth node 
    fourth->data = 4;
    fourth->next = head;
    /*circullar linked-list */
 printf("The linked-list before the cicullar updation \n");
    linkedlist(head);
    head = insertatfirst(head,56);
    printf("\nThe linked-list after the circullar updation \n");
    linkedlist(head);
    return 0;
}