#include <stdio.h>

int main()
{
    int ch, a, b, r;

    printf("Choose operation:\n");
    printf("1. Sum\n2. Subtraction\n3. Multiplication\n4. Division\n5. Remainder\n");
    
    printf("Enter your choice: ");
    scanf("%d", &ch);

    printf("Enter the first number: ");
    scanf("%d", &a);

    printf("Enter the second number: ");
    scanf("%d", &b);

    switch (ch)
    {
        case 1:
            r = a + b;
            printf("Sum = %d", r);
            break;

        case 2:
            r = a - b;
            printf("Subtraction = %d", r);
            break;

        case 3:
            r = a * b;
            printf("Multiply = %d", r);
            break;

        case 4:
            if (b != 0)
                printf("Divide = %d", a / b);
            else
                printf("Cannot divide by zero!");
            break;

        case 5:
            if (b != 0)
                printf("Remainder = %d", a % b);
            else
                printf("Cannot find remainder with zero!");
            break;

        default:
            printf("Invalid choice!");
    }

    return 0;
}

