/*In this program I will learn about how to pick an element from the stack based on it's position*/
#include<stdio.h>
#include<stdlib.h>
#include<conio.h>
struct stack{
    int size;
    int top;
    int *arr;
};
/*The Time complexcity of peek() is O(1),Because we know the top of 
the stack we can directy go element*/
int peek(struct stack *s,int p){
    int n = s->top-p+1;
    if(n<0){
        printf("given poistion is not vaild");
    }
    else{
        return s->arr[n];
    }
}
    int main(){
    struct stack *s = (struct stack *)malloc(sizeof(struct stack ));
  s->size = 5;
  s->top = -1;
  s->arr = (int *)malloc(sizeof(int));
  printf("Enter the element in stack\n");
  for(int i=0;i<s->size;i++){
  printf("Enter the %d element in the stack = ",i);
  scanf("%d",&s->arr[i]);
  s->top++;
  }
  int position ;
/*this program start poistion counting from the last index*/
 for(int i=1;i<=s->top+1;i++){
printf("you peeked %d element from %d positon\n",peek(s,i),i);
 }
return 0;
}