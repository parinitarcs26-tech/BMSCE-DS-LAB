/* Lab 2: Convert a valid parenthesized infix expression to postfix */
#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAX 100

char stack[MAX];
int top = -1;

void push(char c) { stack[++top] = c; }
char pop(void)    { return stack[top--]; }

/* Higher number means higher priority */
int priority(char op)
{
    if (op == '*' || op == '/') return 2;
    if (op == '+' || op == '-') return 1;
    return 0;                       /* for '(' */
}

/* Returns 1 if the expression is valid, otherwise 0 */
int isValid(const char *s)
{
    int i, open = 0;
    int needOperand = 1;            /* 1: expecting operand or '(' */

    for (i = 0; s[i] != '\0'; i++) {
        char c = s[i];
        if (isalnum((unsigned char)c)) {
            if (!needOperand) return 0;
            needOperand = 0;
        } else if (c == '(') {
            if (!needOperand) return 0;
            open++;
        } else if (c == ')') {
            if (needOperand || open == 0) return 0;
            open--;
        } else if (priority(c) > 0) {
            if (needOperand) return 0;
            needOperand = 1;
        } else {
            return 0;               /* unknown symbol */
        }
    }
    return !needOperand && open == 0;
}

void convert(const char *infix, char *postfix)
{
    int i, k = 0;
    top = -1;

    for (i = 0; infix[i] != '\0'; i++) {
        char c = infix[i];
        if (isalnum((unsigned char)c)) {
            postfix[k++] = c;               /* operand goes to output */
        } else if (c == '(') {
            push(c);
        } else if (c == ')') {
            while (stack[top] != '(')
                postfix[k++] = pop();
            pop();                          /* remove '(' */
        } else {
            while (top != -1 && priority(stack[top]) >= priority(c))
                postfix[k++] = pop();
            push(c);
        }
    }
    while (top != -1)
        postfix[k++] = pop();
    postfix[k] = '\0';
}

int main(void)
{
    char line[MAX], infix[MAX], postfix[MAX];
    int i, k = 0;

    printf("Enter infix expression: ");
    fflush(stdout);
    if (fgets(line, sizeof line, stdin) == NULL)
        return 0;
    if (strchr(line, '\n') == NULL && strlen(line) == MAX - 1) {
        printf("Expression is too long.\n");
        return 1;
    }

    /* Copy the expression without spaces */
    for (i = 0; line[i] != '\0'; i++)
        if (!isspace((unsigned char)line[i]))
            infix[k++] = line[i];
    infix[k] = '\0';

    if (!isValid(infix)) {
        printf("Invalid expression.\n");
        return 1;
    }
    convert(infix, postfix);
    printf("Postfix expression: %s\n", postfix);
    return 0;
}
