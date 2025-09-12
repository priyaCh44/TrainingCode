#include <stdio.h>

int main() {
    char c;
    int a, b, result;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    printf("Enter operator (+, -, *, /): ");
    scanf(" %c", &c);

    switch(c) {
        case '+':
            result = a + b;
            printf("Result: %d\n", result);
            break;
        case '-':
            result = a - b;
            printf("Result: %d\n", result);
            break;
        case '*':
            result = a * b;
            printf("Result: %d\n", result);
            break;
        case '/':
            if(b != 0) {
                result = a / b;
                printf("Result: %d\n", result);
            } else {
                printf("Cannot divide by zero\n");
            }
            break;
        default:
            printf("Invalid operator\n");
    }
    return 0;
}
