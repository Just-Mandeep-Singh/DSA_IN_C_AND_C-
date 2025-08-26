// es program me, me insertion sikhuga
#include <stdio.h>
#include <stdlib.h>
struct node
{
    int data;
    struct node *next;
};

void traversal(struct node *head)
{

    int i = 1;
    while (head != NULL)
    {
        printf("elemant at node %d is %d \n", i, head->data);

        head = head->next;
        i++;
    }
    printf("\n\n");
}
struct node *insertatindex(struct node *head, int index, int data)
{
    struct node *ptr = (struct node *)malloc(sizeof(struct node));
    ptr->data = data;
    struct node *p = head;

    int i = 0;
    while (i != index - 1)
    {
        p = p->next;
        i++;
    }
    ptr->next = p->next;
    p->next = ptr;

    return head;
}
int main()
{
    struct node *head, *second, *third, *fourth;
    head = (struct node *)malloc(sizeof(struct node));
    second = (struct node *)malloc(sizeof(struct node));
    third = (struct node *)malloc(sizeof(struct node));
    fourth = (struct node *)malloc(sizeof(struct node));

    // (*head).data =45;or (*head).next same work like (->) operator
    head->data = 10;
    // head node linked with second node
    head->next = second;

    second->data = 20;
    // second node linked with third node
    second->next = third;

    third->data = 30;
    // third node linked with fourth
    third->next = fourth;

    fourth->data = 40;
    // fourth node linked with NULL
    fourth->next = NULL;
    traversal(head);
    int index = 2;
    int element = 78;
    head = insertatindex(head, index, element);
    traversal(head);
    return 0;
}