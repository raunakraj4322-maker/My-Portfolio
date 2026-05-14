#include <stdio.h>

int main() {
    int a = 0, b = 1, nextTerm, i, n;

    printf("Enter the number of terms: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Please enter a positive integer.\n");
        return 1; // Exit with error code
    }

    printf("Fibonacci Series: ");

    for (i = 0; i < n; i++) {
        printf("%d", a);
        
        // Add a comma after every number except the last one
        if (i < n - 1) {
            printf(", ");
        }

        nextTerm = a + b;
        a = b;
        b = nextTerm;
    }

    printf("\n"); // New line at the very end
    return 0;
}
