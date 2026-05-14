#include<stdio.h>
int main()
{
	int n , i;
	int sum = 0;
	
	printf("sum of natural numbers");
	
	printf("\nEnter the terms: ");
	scanf("%d",&n);
	
	for( i=1; i<=n; i++){
		sum = sum + i;
	}
	printf("\n sum is %d",sum);
	
	for (i=n;i>=1;i--){
		printf("%d\n",i);
	}
}
