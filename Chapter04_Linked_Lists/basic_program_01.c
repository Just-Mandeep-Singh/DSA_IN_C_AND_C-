/*In this program we will learn about this linked list by dynamic allocation
in heap memory*/
#include <stdio.h>
#include <stdlib.h>
struct node
{
    int variable;
    struct node *ptr;
};
void linkedlist(struct node *node)
{
    while (node != NULL)
    {
        printf("%d ", node->variable);
        node = node->ptr;
    }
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
/*link head node with second node*/
    head->variable = 23;
    head->ptr = second;
    //link second with third node
    second->variable = 45;
    second->ptr = third;
    // link third node with fourth node
    third->variable = 4;
    third->ptr = fourth;
    // link fourth node with fifth node 
    fourth->variable = 6;
    fourth->ptr = fifth;
    //Termination of the list of node
    fifth->variable = 5;
    fifth->ptr = NULL;
    linkedlist(head);
    return 0;
}