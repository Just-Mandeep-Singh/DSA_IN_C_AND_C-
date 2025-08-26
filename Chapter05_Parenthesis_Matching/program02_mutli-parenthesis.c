/*In this program we will solve a multi-parenthesis Matching problem*/
#include<stdio.h>
#include<stdlib.h>
#include<conio.h>
#include<string.h>
struct stack{
    int size;
    int top; 
    char *arr;
};

int isfull(struct stack *s){
    if(s->top==s->size-1){
        return 1;
    }
    else{
        return 0;
    }
}
int isempty(struct stack *s){
    if(s->top==-1){
        return 1;
    }
    else{
      return 0;  
    }
}
/*PUSH FUNCTION */
void push(struct stack *s,char c){
if(isfull(s)){
    printf("Sorry your stack is overflow");
    
}
else{
s->top++;
s->arr[s->top]=c;

}
}
/*POP FUNCTION*/
char  pop(struct stack *s){
    if(isempty(s)){
        printf("Sorry your stack is underflow");
    }
    else{
        char ch = s->arr[s->top];
    s->top--;
    return ch;

    }
}
int match(char a,char b){
    if(a=='{' && b =='}'){
        return 1;
    }
    if(a=='[' && b ==']'){
        return 1;
    }
    if(a=='(' && b ==')'){
        return 1;
    }
    return 0;
}
int  parenthesis(struct stack *s,char arry[]){
//int i=0;
char c;
for(int i =0;arry[i]!='\0';i++){
    if(arry[i]=='('||arry[i]=='['||arry[i]=='{'){
        push(s,arry[i]);
    }
    else if(arry[i]==')'||arry[i]==']'||arry[i]=='}'){
if(isempty(s)){
    return 0;
}
        c = pop(s);
       if(!match(c,arry[i])){
        return 0;
       }
       
    }
  
}
if(isempty(s)){
    return 1;
}
else{
    return 0;
}

}
int main(){
    char arry[100] ="3*5(56+)5-1}";
    struct stack *s = (struct stack *)malloc(sizeof(struct stack));
    s->size =strlen(arry);
   // s->size = sizeof(arry)/sizeof(char);
s->top = -1;
s->arr = (char *)malloc(s->size *sizeof(char));
if(parenthesis(s,arry)){
    printf("your multi-stack is balanced");

}
else{
    printf("your multi-stack is not balanced");
}
    return 0;
}