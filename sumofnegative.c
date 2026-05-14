#include<stdio.h>
int main()
{
	int n;
	
	printf("\n Enter the number: ");
	scanf("%d",&n);
	
	int sum , i;
	
	sum=0;
	
	for(i=n;i>=1;i--){
		sum = sum + i;
	}
	printf("%d\n",i);
}
