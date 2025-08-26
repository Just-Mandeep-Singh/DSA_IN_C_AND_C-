/*In this program I will print the value of peek(), toplink(),bottomlink()*/
#include<stdio.h>
#include<stdlib.h>
struct node{
int data;
struct node *next;
};
int isfull(struct node *top){
    struct node *ptr = (struct node *)malloc(sizeof(struct node));
    if(ptr==NULL){
        return 1;
    }
    else{
        return 0;
    }
}
struct node* push(struct node *top,int n){
    struct node *p;
   // p = top;
    if(isfull(top)){
        printf("Sorry your stack is full");
    }
    else{
      //  printf("insterted");
        p->data = n;
        p->next = top;
        top = p;
        return top;
    }
}
int peek(struct node *top,int p){
    for(int i=0;(i<p-1&& top!=NULL);i++){
        top = top->next;
    }
    
        return top->data;
    
}

int main(){
struct node *top = (struct node *)malloc(sizeof(struct node));
top = NULL;
 top = push(top,10);
 top = push(top,50);
 top = push(top,5);
 top = push(top,3);
 top = push(top,2);
 top = push(top,8);
 top = push(top,9);
// traversal(top);
//top = 7;
int p =3;
int data = peek(top,p);
printf("data %d",data);
    return 0;
}