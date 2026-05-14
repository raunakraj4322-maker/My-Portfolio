#include<stdio.h>
int main()
{
    int age;
    printf("\n Enter the Age: ");
    scanf("%d",&age);
    
    if(age>18)
    printf("Adult");
    else if (age<=18)
    printf("Teenager");
    else if (age<13)
    printf("Child");
}
