/*In this program we will learn about this linked list by dynamic allocation
in heap memory*/
#include <stdio.h>
#include <stdlib.h>
struct node
{
    int variable;
    struct node *next;
};
void linkedlist(struct node *node)
{
    while (node != NULL)
    {
        printf("%d ", node->variable);
        node = node->next;
    }
    printf("\n\n");
}
struct node* insertatfirst (struct node *head,int data){
struct node* ptr = (struct node *)malloc(sizeof(struct node));
ptr->variable = data;
ptr->next = head;
return ptr;

}
int main()
{
    struct node *head, *second, *third, *fourth, *fifth;
    /*To allocate dynamically memory to struct node type pointers*/
    head = (struct node *)malloc(sizeof(struct node));
    second = (struct node *)malloc(sizeof(struct node));
    third = (struct node *)malloc(sizeof(struct node));
    fourth = (struct node *)malloc(sizeof(struct node));
    fifth = (struct node *)malloc(sizeof(struct node));
/*link first node with second node*/
    head->variable = 23;
    head->next = second;
    //link second with third node
    second->variable = 45;
    second->next = third;
    // link third node with fourth node
    third->variable = 4;
    third->next = fourth;
    // link fourth node with fifth node 
    fourth->variable = 6;
    fourth->next = fifth;
    //Termination of the list of node
    fifth->variable = 5;
    fifth->next = NULL;
    linkedlist(head);
    head = insertatfirst(head,56);
    linkedlist(head);
    free(head);
    free(second);
    free(third);
    free(fourth);
    free(fifth);
    return 0;
}