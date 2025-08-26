/*In this program I will convert infix expression into postfix
expression */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
struct stack
{
    int size;
    int top;
    char *arr;
};
int isempty(struct stack *st)
{
    if (st->top == -1)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
/*To return the top char in stack  */
char stacktop(struct stack *st)
{
    return st->arr[st->top];
}
/*This will insert an char in stack */
void push(struct stack *st, char c)
{
    if (st->top == st->size - 1)
    {
        printf("your stack is full");
    }
    else
    {
        st->top++;
        st->arr[st->top] = c;
    }
}
char pop(struct stack *st)
{
    if (st->top == -1)
    {
        printf("Your stack is empty");
    }
    else
    {
        char c = st->arr[st->top];
        st->top--;
        return c;
    }
}

/*this will that char is operator or not */
int isopertor(char ch)
{

    if (ch == '+' || ch == '-' || ch == '*' || ch == '/')
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
int precedence(char ch)
{
    if (ch == '*' || ch == '/')
    {
        return 3;
    }
    else if (ch == '+' || ch == '-')
    {
        return 2;
    }
    else
    {
        return 0;
    }
}
/*infix to postfix*/
char *infixtopostfix(char *infix)
{
    struct stack *st = (struct stack *)malloc(sizeof(struct stack));
    st->size = 100;
    st->top = -1;
    st->arr = (char *)malloc(st->size * sizeof(char));
    char *postfix = (char *)malloc((strlen(infix) + 1) * sizeof(char));
    int i = 0, j = 0;
    while (infix[i] != '\0')
    {
        if (!isopertor(infix[i]))
        {
            postfix[j] = infix[i];
            i++;
            j++;
        }
        else
        {
            if (precedence(infix[i]) >= precedence(stacktop(st)))
            {
                push(st, infix[i]);
                i++;
            }
            else
            {
                postfix[j] = pop(st);
                j++;
            }
        }
    }
    while (!isempty(st))
    {
        postfix[j] = pop(st);
        j++;
    }
    postfix[j] = '\0';
    return postfix;
}
int main()
{
    char *infix = "x*y-u*t+r/s";
    char *postfix = infixtopostfix(infix);
    printf("%s", postfix);
    return 0;
}