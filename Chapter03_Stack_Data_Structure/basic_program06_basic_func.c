/*In this program we will how to pop back top stack and bottom stack */
#include<stdio.h>
#include<stdlib.h>
struct stack{
int size ;
int top;
int *arr;
};
int topfunc(struct stack *s){
    if(s->top>s->size-1 ||s->top == -1){
        printf("Sorry out of the range of stack ");
        return 0;
    }
    else{
return s->arr[s->top];
    }
}
int bottomfunc(struct stack *s){
    if(s->top>s->size-1 ||s->top == -1){
        printf("Sorry out of the range of stack ");
        return 0;
    }
    else{
return s->arr[0];
    }
}

int main(){
    struct stack *s = (struct stack *)malloc(sizeof(struct stack));
    s->size = 5;
    s->top = -1;
    s->arr = (int *)malloc(sizeof(int));
    s->top++;
    s->arr[s->top] =4;
    s->top++;
    s->arr[s->top] =45;
    s->top++;
    s->arr[s->top] =478;
    s->top++;
    s->arr[s->top] =43;
    s->top++;
    s->arr[s->top] =41;
    int top = topfunc(s);
    printf("top of the stack %d\n",top);
    int bottom = bottomfunc(s);
    printf("top of the stack %d\n",bottom);
    return 0;
}