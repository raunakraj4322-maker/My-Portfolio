#include<stdio.h>
int main()
{
	int n , i , table;
	
	printf("\n Enter the number: ");
	scanf("%d",&n);
	
	printf("\n Table of %d \n",n);
	
	for(i=1;i<=10;i++){
		table = n * i;
		printf("\n %d * %d = %d",n,i,table);
	}
	
	
}
