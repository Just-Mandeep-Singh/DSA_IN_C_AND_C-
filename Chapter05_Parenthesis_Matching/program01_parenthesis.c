/* In this program we will solve parenthesis Matching problem of a given expression
Some conditons for unbalanced expression:-
1. On the time of poping the stack should not be underflowed(empty)
2. At EOE(End Of Expression) the stack must be empty */
#include <stdio.h>
#include <stdlib.h>
#include <conio.h>
struct stack
{
    int size;
    int top;
    char *arr;
};
int isfull(struct stack *s)
{
    if (s->top == s->size - 1)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
int isempty(struct stack *s)
{
    if (s->top == -1)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
void push(struct stack *s, char n)
{
    if (isfull(s))
    {
        printf("Sorry! Stack is overflowed!\n");
    }
    else
    {
        s->top++;
       s->arr[s->top] = n;
    }
    
}
void pop(struct stack *s)
{
    if (isempty(s))
    {
        printf("Sorry! Stack is empty\n");
    }
    else
    {
        char c = s->arr[s->top];
       s->top--;
       
    }
}
int expressioncheck(struct stack *s, char arry[])
{
    int i = 0;
    /*The time complexcity of this expression is O(n) and n = sizeof(arry)/sizeof(char) */
    for (arry[i]; arry[i] != '\0'; i++)
    {

        if (arry[i] == '(')
        {
 push(s, arry[i]);
        }
        else if (arry[i] == ')')
        {
            if(isempty(s)){
              //  printf("Sorry your stack is empty! So you cannot pop from this stack \n");
                printf("your expression is unbalenced");
                return 1;

            }
            else{
                pop(s);  
            }
        
        }
    }
    if (isempty(s))
    {
        printf("your expresion is balanced");
    }
    else
    {
        printf("your stack is dis-balanced");
    }
}
int main()
{
    struct stack *s = (struct stack *)malloc(sizeof(struct stack));
    
    char arry[50] = ")3(*3-3)";/* when we make and string of char c compiler automatically
    add \0 termination operator in the end*/
    s->size = 50;
    s->top = -1;
    s->arr = (char *)malloc(s->size * sizeof(char));
    expressioncheck(s, arry);
    return 0;
}