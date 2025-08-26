/*In this program we will see implimentation of Stack data structure*/
#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
struct stack{
    int size;
    int top;
    //top is that variable which store the index 0;
    int *arr;
};
//To check wheather 
/*The Time complexcity of isempty() is O(1),Because we know the top of 
the stack we can directy go element*/
int isempty(struct stack *v){
if((*v).top==-1){
    return 1;
}
else{
    return -1;
}}
// we prefer *ptr because is give more fexibility and beter memoray managment
/*The Time complexcity of isfull() is O(1),Because we know the top of 
the stack we can directy go element*/
// as well as time saving
//because with pointer we pass address not the copy of whole array,list,stack 
// int isfull(struct stack v){
//     if(v.top==v.size-1){
//         return 1;
//     }
//     else{
//         return -1;
//     }
// }
/*The Time complexcity of isfull() is O(1),Because we know the top of 
the stack we can directy go element*/
int isfull(struct stack *v){
    if((*v).top==(*v).size-1){
        return 1;
    }
    else{
        return -1;
    }
}
    int main(){
    // struct stack s;
    // s.size = 4;
    // s.top = -1;
    // s.arr;
/*I used *s and *arr pointer because I want to intialise the storage dynamically 
in heap*/
     struct stack *s = (struct stack *)malloc(sizeof(struct stack));
     //s->size =3;both are same
     (*s).size = 4;
     (*s).top = -1;
     (*s).arr = (int *)malloc((*s).size *sizeof(int));
     (*s).arr[0] = 1;
     (*s).top++;
 if(isempty(s) ==1){
    printf("this stack is empty\n");
 }
 else{
    printf("this stack has elements\n");
 }
 if(isfull(s) ==1){
    printf("Stack is overflowed !\n");
 }
 else{
    printf("this stack has space\n");
 }
free(s);
free(s->arr);
return 0;
}