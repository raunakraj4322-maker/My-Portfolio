#include <stdio.h>
int main()
{
    int p, r, t;
    float si;

    printf("Enter Principal (P), Rate (R), and Time (T): ");
    scanf("%d %d %d", &p, &r, &t);

    si = (p * r * t) / 100.0;

    printf("The value of Simple Interest = %.2f\n", si);

    return 0;
}

