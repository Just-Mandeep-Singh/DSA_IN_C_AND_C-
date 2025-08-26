/*In this program I will learn about how to pick an element from the stack based on it's position*/
#include<stdio.h>
#include<stdlib.h>
#include<conio.h>
struct stack{
    int size;
    int top;
    int *arr;
};
int peek(struct stack *s,int p){
    int n = p-1;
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
//   for(int i=0;i<s->size;i++){
//     printf("Enter the %d element in the stack = %d\n",i,s->arr[i]);
    
//     }
  int position ;
  /*count of postion will start from first index*/
  printf("Enter the position where you want to peek an element = ");
  scanf("%d",&position);
 int element =  peek(s,position);
printf("you peeked %d element from %d positon",position,element);
return 0;
}