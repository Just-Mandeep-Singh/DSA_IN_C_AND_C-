/*In this program I will pushing and poping in stack*/
#include<stdio.h>
#include<stdlib.h>
#include<conio.h>
struct stack{
    int size;
    int top;
    int *arr;
};
int isfull(struct stack *s){
if(s->top==s->size-1){
  
    return 1;
}
else{
return 0;
}}
int isempty(struct stack *s){
    if(s->top ==-1){
        
        return 1;
    }
    else{
       
        return 0;
    }
}
/*The Time complexcity of push() is O(1),Because we know the top of 
the stack we can directy go to element*/
void push(struct stack *s,int v){
    /*This if condition will only work when isfull() function return 1
    otherwise else condition awake */
    if(isfull(s)){
        printf("The stack is overflow!, we cannot insert %d element \n",v);
    }
    else{
        s->top++;
s->arr[s->top] = v;
    }
}
/*The Time complexcity of pop() is O(1),Because we know the top of 
the stack we can directy go element*/
int pop(struct stack *s){
    /*This if condition will only work when isempty() function return 1
    otherwise else condition awake */
    if(isempty(s)){
        printf("The stack is empty!\n");
    }
    else{
    int n = s->arr[s->top];
// s->top = s->top-1;
    s->top--;
    return n;
    }
}
    int main(){

struct stack *s = (struct stack *)malloc(sizeof(struct stack));
// (*s).size =10;//both are same 
s->size = 5;
s->top = -1;
s->arr = (int *)malloc(s->size*sizeof(int));
printf("Before, pushing the stack is full: %d\n",isfull(s));//call by reference
printf("Before, pushing the stack is empty: %d\n ",isempty(s));//call by reference
push(s,2);
push(s,4);
push(s,254);
push(s,234);
push(s,23);//stack is rached at its top of limit
push(s,34);// Now stack is overflowed
printf("After, pushing the stack is full: %d\n ",isfull(s));//call by reference
printf("After, pushing the stack is empty: %d\n ",isempty(s));//call by reference
printf("poped %d from the stack\n",pop(s));

return 0;
}