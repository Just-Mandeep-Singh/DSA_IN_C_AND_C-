/*In this program we will learn about how to do forward and backword traversal
of circullar linked-list by dynamic allocation in heap memory */
#include <stdio.h>
#include <stdlib.h>
struct node
{
    int data;
    struct node *next;
    struct node *pre;
};

void doublylinkedlist(struct node *head)
{
    /*this ptr pointer got the memory in stack part of RAM*/
    struct node *ptr = head;
    printf("Forward traversal :");
    while (ptr != NULL)
    {
        printf(" %d ", ptr->data);
        ptr = ptr->next;
    }
    printf("\n");
    ptr = head;
    while (ptr->next != NULL)
    {
        ptr = ptr->next;
    }
    printf("Backward traversal :");
    while (ptr != NULL)
    {
        printf(" %d ", ptr->data);
        ptr = ptr->pre;
    }
}
int main()
{
    struct node *head, *second, *third, *fourth;
    /*To allocate dynamically memory to struct node type pointers*/
    head = (struct node *)malloc(sizeof(struct node));
    second = (struct node *)malloc(sizeof(struct node));
    third = (struct node *)malloc(sizeof(struct node));
    fourth = (struct node *)malloc(sizeof(struct node));
    /*link first node with second node and with NULL*/
    head->data = 1;
    head->pre = NULL;
    head->next = second;

    // link second with third node and with head node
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
    // traversal(head);
    doublylinkedlist(head);
    // traversal(head);
    free(head);
    free(second);
    free(third);
    free(fourth);
    return 0;
}