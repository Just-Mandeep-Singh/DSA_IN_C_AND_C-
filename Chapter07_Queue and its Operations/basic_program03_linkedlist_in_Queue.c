/*In this program I will use linked-list in Queue */
#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
struct Node{
int data;
struct Node *next;
};
void printqueue(struct Node *f,struct Node *r){
while(f!=NULL){
    printf("%d\n",f->data);
    f=f->next;
}

}
void enqueue(struct Node *f,struct Node *r,int val){
struct Node *n = (struct Node *)malloc(sizeof(struct Node));

if(n==NULL){
/*In linked-list ,It's mean that you dont have enough memory to 
store n node*/
    printf("Sorry your Queue is full ");
}
else{
    if(f==NULL&&r==NULL){
      f= r = n;
        r->next = NULL;
    }
    n->data = val;
    n->next = r->next;
r->next = n;
r=n;
    }}
int dequeue (struct Node *f,struct Node *r){
    int a = -1;
    if(r==NULL){
        printf("your queue is empty ");

    }
    else{
a = f->data;
f = f->next ;

    }
    
return a;
}
int main(){
    struct Node *head = (struct Node *)malloc(sizeof(struct Node));
struct Node *second = (struct Node *)malloc(sizeof(struct Node));
struct Node *third = (struct Node *)malloc(sizeof(struct Node));
struct Node *fourth = (struct Node *)malloc(sizeof(struct Node));
struct Node *fifth= (struct Node *)malloc(sizeof(struct Node));
head->data =10;
head->next = second;
second->data =20;
second->next = third;
third->data =30;
third->next = fourth;
fourth->data =40;
fourth->next = fifth;
fifth->data =50;
fifth->next = NULL;
printf("before Enqueue the linked-list queue \n");
 printqueue(head,fifth);
enqueue(head,fifth,34);
printf("After Enqueue the linked-list queue \n");
printqueue(head,fifth);
int val = dequeue(head,fifth);
printf("Dequeued element from the linked-list Queue = %d", val);
free(head);
free(second);
free(third);
free(fourth);
free(fifth);

    return 0;
}