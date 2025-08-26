#include <stdio.h>
#include <conio.h>
#include <stdlib.h>
struct stack
{
    int size;
    int top;
    char *arr;
};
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
char pop(struct stack *s)
{
    char ch;
    if (isempty(s))
    {
        printf("your stack is empty");
    }
    else
    {
        ch = s->arr[s->top];
        s->top--;
        return ch;
    }
}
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
void push(struct stack *s, char c)
{
    if (isfull(s))
    {
        printf("your stack is full, you cannot insert any element ");
    }
    else
    {
        s->top++;
        s->arr[s->top] = c;
    }
}
int match(char a, char b)
{
    if (a == '{' && b == '}')
    {
        return 1;
    }
    else if (a == '(' && b == ')')
    {
        return 1;
    }
    else if (a == '[' && b == ']')
    {
        return 1;
    }

    return 0;
}
int parenthesis(struct stack *s, char arry[])
{
    int i = 0;
    char c;
    for (i; arry[i] != '\0'; i++)
    {
        if (arry[i] == '(' || arry[i] == '{' || arry[i] == '[')
        {
            push(s, arry[i]);
        }
        else if (arry[i] == ')' || arry[i] == '}' || arry[i] == ']')
        {
            if (isempty(s))
            {
                return 0;
            }
            c = pop(s);
            if (!match(c, arry[i]))
            {
                return 0;
            }
        }
    }
    if (isempty(s))
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
int main()
{
    char arry[100] = "(3+4)*{[34+32]-32}";
    struct stack *s = (struct stack *)malloc(sizeof(struct stack));
    s->size = 100;
    s->top = -1;
    s->arr = (char *)malloc(s->size * sizeof(char));
    if (parenthesis(s, arry))
    {
        printf("Your expression is balanced");
    }
    else
    {
        printf("your expression is not balanced ");
    }
    return 0;
}