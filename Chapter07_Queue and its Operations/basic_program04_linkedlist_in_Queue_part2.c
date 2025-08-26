/*In this program I will use linked-list in Queue */
#include <stdio.h>
#include <conio.h>
#include <stdlib.h>
struct Node
{
    int data;
    struct Node *next;

};
/*I will make f and r global pointer we don't need to pass that in any function sepratelly
 */
struct Node *f = NULL;
struct Node *r = NULL;

void printqueue(struct Node *ptr)
{
if(ptr==NULL && r ==NULL){
    printf("Your queue is empty");
}
else {while (ptr != NULL)
{
    printf("%d\n", ptr->data);
    ptr = ptr->next;
}}
}
void enqueue(int val)
{
    struct Node *n = (struct Node *)malloc(sizeof(struct Node));

    if (n == NULL)
    {
        /*In linked-list ,It's mean that you dont have enough memory to
        store n node*/
        printf("Sorry your Queue is full ");
    }

    else
    {
        n->data = val;
         n->next = NULL;
        if (r == NULL)
        {
            f = r = n;
            //  r->next = NULL;
        }

        else
        {
          r->next = n; 
            r = n;
        }
    }
}
int dequeue()
{
    int a = -1;
    if (r == NULL && f==NULL)
    {
        printf("your queue is empty ");

    }
    else
    {
        a = f->data;
        f = f->next;
    }

    return a;
}
int main()
{

    printf("before Enqueue the linked-list queue \n");
     printf("Dequeued element from the linked-list Queue = %d\n",  dequeue());

    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);
   
    printf("After Enqueue the linked-list queue \n");
    printqueue(f);
    
    printf("Dequeued element from the linked-list Queue = %d\n",  dequeue());
    printf("Dequeued element from the linked-list Queue = %d\n",  dequeue());
    printf("Dequeued element from the linked-list Queue = %d\n",  dequeue());
    printf("Dequeued element from the linked-list Queue = %d\n",  dequeue());
    printf("Dequeued element from the linked-list Queue = %d\n",  dequeue());
return 0;
}