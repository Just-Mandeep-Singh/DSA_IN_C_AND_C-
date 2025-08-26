/*In this program I will learn how to make stack and it's implementation 
stack is collection of element which will work under FILO OR LIFO discipline, stack 
can be perform the using array and linked list*/
#include<stdio.h>
#include<stdlib.h>
#include<conio.h>
struct stack{
    int size;
    int top;
    int *arr;
};

int isfull(struct stack *s){
    if(s->top == s->size-1){
        return 1;
    }
    else{
        return 0;
    }
}
int isempty(struct stack *s){
    if(s->top ==-1){
        return 1;
    }
    else{
        return 0;
    }
}
void push(struct stack *s,int v){
    /*the statment under the if condition will only exicute when isfull() return 1*/
    if(isfull(s)){
        printf("we cannot insert %d element in stack ,because stack is overflow!\n",v);
    }
    else{
        s->arr[s->top] =v;
        printf("%d element is inserted successfully\n",v);
    }
}
int pop(struct stack *s){
    if(isempty(s)){
        printf("your stack is empty, So we can not popout any elment from it");
    }
    else{
        int n = s->arr[s->top];
        s->top = s->top-1;
        return n;
    }

}
    int main(){
        /*I will intialise the stack dynamically 
        malloc()return a void pointer ,so we have to typecast that, because 
        the dynamic memory given to us of which datatype we use to store */
        
    struct stack *s = (struct stack *)malloc(sizeof(struct stack));
    s->size =5;
    s->top = -1;/* top is that variable which store the  index */
    s->arr = (int *)malloc(s->size*sizeof(int));
    printf("Before the inserting in stack the stack is full :%d\n",isfull(s));
    printf("Before the inserting in stack the stack is empty :%d\n",isempty(s));
s->arr[0]=34;
s->arr[1]=56;
s->arr[2]=78;
s->arr[3]=45;
s->top+=4;
push(s,4);
    printf("After the inserting in stack the stack is full :%d\n",isfull(s));
    printf("After the inserting in stack the stack is empty :%d\n",isempty(s));
    printf("%d poped for the stack",pop(s));
return 0;
}