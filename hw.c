#include<stdio.h>
int main()
{
	int a , b , c;
	printf("\n Enter the first number");
	scanf("%d",&a);
	
	printf(" \n Enter the second number");
	scanf("%d",&b);
	
	if(a>b){
		printf("%d",a);
	}else if(a<b){
		printf("%d",b);
	}
}
