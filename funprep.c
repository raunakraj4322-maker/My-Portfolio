#include <stdio.h>

int sum(int a, int b);  // Function prototype

int main() {
    int a, b, result;

    printf("Enter first number: ");
    scanf("%d", &a);

    printf("Enter second number: ");
    scanf("%d", &b);

    result = sum(a, b);  // Function call
    printf("Sum = %d\n", result);

    return 0;
}

int sum(int a, int b) {
    return a + b;
}

