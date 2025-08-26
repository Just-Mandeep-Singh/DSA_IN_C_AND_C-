/*In this program I will do push and pop in linked list in stack*/
#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
struct node{
   int data;
   struct node *next; 
};
void traversal(struct node *top){
    /* we can print that linked-list in right to left order*/
while(top!=NULL){
    printf("%d\n",top->data);
    top = top->next;
}
}
int isempty(struct node *top){
    if(top ==NULL){
        return 1;
    }
    else{
        return 0;
    }
}
int isfull(struct node *top){
    struct node *p = (struct node *)malloc(sizeof(struct node));
    if(p ==NULL){
        return 1;
    }
    else{
        return 0;
    }

}
struct node * push(struct node *top,int v){
    if(isfull(top)){
printf("Sorry the stack is overflowed");
    }
    else{
        /*In this push() func we start to insertion in linked-list from NULL
,and move left to right side node by node  */
        struct node *n = (struct node *)malloc(sizeof(struct node));
        
        n->data = v;
        n->next = top;
        top = n;
        return top;
    }
}

// **top = Directly modify 
// *top + return = Alternative,, but less intuitive for stacks.


int pop(struct node **top){
if(isempty(*top)){
    printf("Sorry this linked-list stack is empty ");
    return 0;
}
else{
int v = (*top)->data;
*top= (*top)->next;/*At this the size of linked-list is 
decreased by one node*/
return v;
}
}
int main(){
    
    struct node *top = (struct node *)malloc(sizeof(struct node));
top = NULL;


top = push(top,34);
//when we call push() func the updated top will pass
top = push(top,3);
//when we call push() func the updated top will pass
top = push(top,45);
traversal(top);
 int p = pop(&top);
printf("The element is pop from the stack of is %d\n",p);
traversal(top);

    return 0;
}