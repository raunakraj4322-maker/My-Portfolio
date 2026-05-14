// Fibonacci series

#include<stdio.h>
int main()
{
	int i , a = 0, b = 1, c, n;
	
	printf("Enter number of terms: ");
	scanf("%d",&n);
	
	printf("\nfibonacci series:-\n\n");
	
	for( i=0; i<n; i++){
		
		printf("%d",a);
		
		c = a + b;
		a = b;
		b = c;
		
	}
	
}
