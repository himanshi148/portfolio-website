#include <stdio.h>

int main() {
    int num1, num2;
    char op;

    printf("Calculator\n");

    printf("Enter first number: ");
    scanf("%d", &num1);

    printf("Enter second number: ");
    scanf("%d", &num2);

    printf("Enter operator (+, -, *, /): ");
    scanf(" %c", &op); // note the space before %c

    if(op == '+') {
        printf("Answer = %d\n", num1 + num2);
    } else if(op == '-') {
        printf("Answer = %d\n", num1 - num2);
    } else if(op == '*') {
        printf("Answer = %d\n", num1 * num2);
    } else if(op == '/') {
        printf("Answer = %d\n", num1 / num2);
    } else {
        printf("Invalid operator\n");
    }

    return 0;
}