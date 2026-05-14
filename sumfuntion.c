//#include<stdio.h>
//			
//int sum(int n);
//
//int main()
//{
//	int sum(int n);
//}
//
//int sum()
//{
//	int sum , i , n;
//	
//	printf("Enter the Number: ");
//	scanf("%d",&n);
//	
//	sum = 0;
//	
//	for( i=1; i<=n; i++){
//		
//		sum = sum + i;
//	}
//	printf("\n%d",sum);
//	return sum;
//}

#include <stdio.h>

int sum(int n);

int main()
{
    int n ;
	
	printf("Enter the number: ");
	scanf("%d",&n);      // value whose sum you want
	
    sum(n);
    return 0;
}

int sum(int n)
{
    int sum = 0, i;

    for (i = 1; i <= n; i++)
    {
        sum = sum + i;
    }

    printf("Sum = %d\n", sum);
    return sum;
}

