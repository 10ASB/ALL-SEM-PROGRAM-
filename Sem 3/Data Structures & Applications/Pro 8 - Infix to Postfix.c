// Pro 8: Infix to Postfix Conversion
#include <stdio.h>
#include <ctype.h>
char stack[100]; int top = -1;
void push(char c) { stack[++top] = c; }
char pop() { return stack[top--]; }
int priority(char c) {
    if (c == '^') return 3;
    if (c == '*' || c == '/') return 2;
    if (c == '+' || c == '-') return 1;
    return 0;
}
int main() {
    char exp[100], c; int i;
    printf("Enter infix expression: "); scanf("%99s", exp);
    printf("Postfix: ");
    for (i = 0; exp[i]; i++) {
        c = exp[i];
        if (isalnum(c)) printf("%c", c);
        else if (c == '(') push(c);
        else if (c == ')') {
            while (top >= 0 && stack[top] != '(') printf("%c", pop());
            if (top >= 0) pop();
        } else {
            while (top >= 0 && priority(stack[top]) >= priority(c)) printf("%c", pop());
            push(c);
        }
    }
    while (top >= 0) printf("%c", pop());
    printf("\n");
    return 0;
}