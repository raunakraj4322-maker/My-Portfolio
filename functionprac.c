#include<stdio.h>
int  sum(int a,int b);

int main()
{
	int a , b , result ;
	
	printf("number: ");
	scanf("%d",&a);
	
	printf("number: ");
	scanf("%d",&b);
	
	result = sum(a, b);
	
	printf("\n Sum = %d",result);
}
int sum(int a,int b){
    return a + b;
}
