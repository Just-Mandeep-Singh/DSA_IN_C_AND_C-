/*In this program we will learn about Queue
-> Queue is just like array in stack but it works on FIFO(First In First Out)
or LILO(Last In Last Out ) discipline
-> there is Enqueue , we enter the element in our
array
-> there is dequeue , we delete the element from our
array */
#include <stdio.h>
#include <conio.h>
#include <stdlib.h>
struct queue
{
    int size;
    int f;
    int l;
    int *arr;
};
int isfull(struct queue *q)
{
    if (q->l == q->size - 1)
    {
        return 1;
    }
    return 0;
}
int isempty(struct queue *q)
{
    if (q->l == q->f)
    {
        return 1;
    }
    return 0;
}
void enqueue(struct queue *q, int val)
{
    if (isfull(q))
    {
        printf("Sorry your queue is full");
    }
    else
    {
        q->l++;
        q->arr[q->l] = val;
    }
}
int dequeue(struct queue *q)
{
    int a = 0;
    if (isempty(q))
    {
        printf("Sorry your queue is full");
    }
    else
    {
        // a = q->arr[q->l];
        // q->l--;
        q->f++;
       a= q->arr[q->f];
        return a;
    }
}
int main()
{
    // struct queue *q = (struct queue *)malloc(sizeof(struct queue));
    struct queue q;
    q.size = 100;
    q.f = q.l = -1;
    q.arr = (int *)malloc(q.size * sizeof(int));
    enqueue(&q, 23);
    enqueue(&q, 45);
    enqueue(&q, 478);
    enqueue(&q, 35);
    enqueue(&q, 89);

    if (isfull(&q))
    {
        printf("Your queue is full \n");
    }
    else
    {
        printf("your queue has space\n");
    }
    printf("dequeue element of queue is %d\n", dequeue(&q));
    printf("dequeue element of queue is %d\n", dequeue(&q));
    printf("dequeue element of queue is %d\n", dequeue(&q));
    printf("dequeue element of queue is %d\n", dequeue(&q));
    printf("dequeue element of queue is %d\n", dequeue(&q));
    if (isempty(&q))
    {
        printf("Your queue is empty\n");
    }
    else
    {
        printf("your queue has element in it\n");
    }

    return 0;
}
