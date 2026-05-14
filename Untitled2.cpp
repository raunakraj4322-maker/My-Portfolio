#include<stdio.h>
int main()
{
	int a , b , i , n , c;
	a = 0;
	b = 1;
	
	printf("Enter the number: ");
	scanf("%d",&n);
	
	printf("Fibonacci Series: ");
	
	for(i=1;i<=n;i++){
		printf("\n%d",a);
		c = a + b;
		a = b;
		b = c;
	}
	return 0;
}
