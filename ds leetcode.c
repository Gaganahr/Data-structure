#include <stdio.h>
#include <stdbool.h>

#define MAX 100

char stack[MAX];
int top = -1;

bool isValid(char s[])
{
    int i;
    char ch;

    for (i = 0; s[i] != '\0'; i++)
    {
        ch = s[i];

        if (ch == '(' || ch == '{' || ch == '[')
        {
            stack[++top] = ch;
        }
        else if (ch == ')' || ch == '}' || ch == ']')
        {
            if (top == -1)
                return false;

            if ((ch == ')' && stack[top] != '(') ||
                (ch == '}' && stack[top] != '{') ||
                (ch == ']' && stack[top] != '['))
            {
                return false;
            }

            top--;
        }
    }

    return top == -1;
}

int main()
{
    char s[MAX];

    printf("Enter the string: ");
    scanf("%s", s);

    if (isValid(s))
        printf("Valid\n");
    else
        printf("Invalid\n");

    return 0;
}
