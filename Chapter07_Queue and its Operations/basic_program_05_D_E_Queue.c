/*In this program we will see double ended queue means :-
 insertion from  front + real and deletion from front + real 
there are two types of queue :-
1. input restricted DE-Queue -> In this DE-Queue interstion from the
front is not allowed 
2. output restricted DE-Queue -> In this DE-Queue deletion from the 
real is not allowed */
#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
struct Queue{
    int size;
    int f;
    int r;
    int *arr;
};
void enqueueR(struct Queue *q,int val){
    if(q->r==q->size-1){
        printf("Your Queue is full");
    }
    else{
        q->arr[q->r]=val;
        q->r++;
    }
}
int dequeueF(struct Queue *q){
    int val = -1;
    if(q->r==q->f){
        printf("Your Queue is empty");
    }
    else{
        val = q->arr[q->f];
        q->f++;
    }
    return val;
}
void enqueueF(struct Queue *q,int val){
    if(q->f==-1){
        printf("Your Queue is full");
    }
    else{
        q->arr[q->f]=val;
        q->f--;
    }
}
int dequeueR(struct Queue *q){
    int val = -1;
    if(q->r==q->f){
        printf("Your Queue is empty");
    }
    else{
        val = q->arr[q->r];
        q->r--;
    }
    return val;
}
int main(){
struct Queue *q = (struct Queue *)malloc(sizeof(struct Queue));
q->size = 8;
q->f =0;
q->r=0;
q->arr = (int *)malloc(q->size * sizeof(int));
enqueueR(q,12);
enqueueR(q,13);
enqueueR(q,14);
enqueueR(q,15);

printf("Dequeued value from the DE-QueueF = %d\n",dequeueF(q));
printf("Dequeued value from the DE-QueueF = %d\n",dequeueF(q));
printf("Dequeued value from the DE-QueueF = %d\n",dequeueF(q));
printf("Dequeued value from the DE-QueueF = %d\n",dequeueF(q));
printf("/n Insertion and Deletion by enqueueF() and dequeueR()\n");
enqueueF(q,12);
enqueueF(q,34);
enqueueF(q,78);
enqueueF(q,34);
enqueueF(q,32);

printf("Dequeued value from the DE-QueueR = %d\n",dequeueR(q));
printf("Dequeued value from the DE-QueueR = %d\n",dequeueR(q));
printf("Dequeued value from the DE-QueueR = %d\n",dequeueR(q));
printf("Dequeued value from the DE-QueueR = %d\n",dequeueR(q));
printf("Dequeued value from the DE-QueueR = %d\n",dequeueR(q));
free(q);
    return 0;
}