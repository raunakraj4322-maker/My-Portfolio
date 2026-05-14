#include<stdio.h>
int main()
{
	int n , fact , i;
	
	printf("Enter the number: ");
	scanf("%d",&n);
	fact = 1;
	
	for(i=1;i<=n;i++){
		fact = fact * i;
	}
	printf("\n %d",fact);
}
