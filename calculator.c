#include <stdio.h>

int main() {
    int a, b;
    char op;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("Enter operator (+ - * /): ");
    scanf(" %c", &op);   

    if (op == '+')
        printf("Result = %d", a + b);
    else if (op == '-')
        printf("Result = %d", a - b);
    else if (op == '*')
        printf("Result = %d", a * b);
    else if (op == '/') {
        if (b != 0)
            printf("Result = %d", a / b);
        else
            printf("Division by zero not allowed");
    }
    else
        printf("Invalid operator");

    return 0;
}