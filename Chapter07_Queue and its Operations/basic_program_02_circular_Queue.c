/*In this program we will learn about circullar queue
In circullar queue 0 index is always remain  unused to avoid
amiguity  */
#include <stdio.h>
#include <stdlib.h>
struct circullarqueue
{
    int size;
    int f;
    int r;
    int *arr;
};
int isfull(struct circullarqueue *q)
{
    if ((q->r + 1) % q->size == q->f)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
void enqueue(struct circullarqueue *q, int val)
{
    if (isfull(q))
    {
        printf("your queue is full");
    }
    else
    {
        q->r = (q->r + 1) % q->size;
        q->arr[q->r] = val;
        /*In circullar queue we start insertion from index 1 and
        do insertion on index 0 at last */

        printf("enqueued value %d\n", val);
    }
}
int isempty(struct circullarqueue *q)
{
    if (q->f == q->r)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
int dequeue(struct circullarqueue *q)
{
    int val = -1;

    if (isempty(q))
    {
        printf("your queue is full");
    }
    else
    {

        //    q->f++;
        q->f = (q->f + 1) % q->size;
        /*In circullar queue we start insertion from index 1 and
        do insertion on index 0 at last */
        val = q->arr[q->f];
    }
    return val;
}
int main()
{
    struct circullarqueue q;
    q.size = 4;
    q.f = q.r = 0; /*the position of q and f will be 0 in
       circullar queue */
    q.arr = (int *)malloc(q.size * sizeof(int));
    enqueue(&q, 10);
    enqueue(&q, 20);
    enqueue(&q, 30);
    // enqueue(&q, 40); /*index 0 is unused for circular queue and to avoid ambiguity */

    printf("dequeued value %d\n", dequeue(&q));
    printf("dequeued value %d\n", dequeue(&q));
    printf("dequeued value %d\n", dequeue(&q));
    // reintializing the same location again in queue
    enqueue(&q, 1);
    enqueue(&q, 2);
    enqueue(&q, 3);
    free(q.arr);
    return 0;
}