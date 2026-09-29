#include <stdio.h>
#include <ctype.h>

#define SIZE 50

char stack[SIZE];
int top = -1; /* Global declarations */

void push(char elem) {
    stack[++top] = elem; /* Function for PUSH operation */
}

char pop() {
    return (stack[top--]); /* Function for POP operation */
}

int pr(char symbol) { /* Function for precedence */
    if (symbol == '^') /* exponent operator, highest precedence*/
    {
        return (3);
    }
    else if (symbol == '*' || symbol == '/') {
        return (2);
    }
    else if (symbol == '+' || symbol == '-') /* lowest precedence */
    {
        return (1);
    }
    else {
        return (0);
    }
}

/* Main Program */
int main() {
    char infix[SIZE]; // FIXED: Changed from 'char infix' to a character array
    char postfix[SIZE], ch, elem;
    int i = 0, k = 0;

    printf("Enter Infix Expression : ");
    scanf("%s", infix); // Now safely reads into the array

    push('#');
    while ((ch = infix[i++]) != '\0') {
        if (ch == '(')
            push(ch);
        else if (isalnum(ch))
            postfix[k++] = ch;
        else if (ch == ')') {
            while (stack[top] != '(')
                postfix[k++] = pop();
            elem = pop(); /* Remove ( */
        }
        else { /* Operator */
            while (pr(stack[top]) >= pr(ch))
                postfix[k++] = pop();
            push(ch);
        }
    }

    while (stack[top] != '#') /* Pop from stack till empty */
        postfix[k++] = pop();

    postfix[k] = '\0'; /* Make postfix as valid string */
    printf("\nPostfix Expression = %s\n", postfix);

    return 0; // FIXED: main should return an int
}


