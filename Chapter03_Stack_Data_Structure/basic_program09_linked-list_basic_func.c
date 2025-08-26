#include<stdio.h>
#include<stdlib.h>
struct node {
    int data;
    struct node *next;
};
int isfull(struct node *top){
    struct node *p = (struct node *)malloc(sizeof(struct node));

    if(p==NULL){
        return 1; 

    }
  
    else{
         free(p);
         return 0;
    }
    
}
struct node *push(struct node *top,int v) {
if(isfull(top)){
    printf("Sorry your stack is overflowed!");
}
else{
    struct node *ptr;
    ptr->data = v;
    ptr->next = top;
    top = ptr;
    return top;
   // free(ptr);

}

}
int topfunc(struct node *top){

    return top->data;
}
int bottomfunc(struct node *top){
    while(top->next != NULL){
        top=top->next;
    }
    return top->data;
}
int main(){
    struct node *top = (struct node *)malloc(sizeof(struct node));
    top = NULL;
top = push(top,3);
top = push(top,4);
top = push(top,6);
top =  push(top,5);
top = push(top,4);
int t,b;
b = bottomfunc(top);
t = topfunc(top);

printf("%d\n",t);
printf("%d\n",b);
free(top);
    return 0;
}