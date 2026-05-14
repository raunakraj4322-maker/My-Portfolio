#include<stdio.h>
int main()
{
	int num;
	
	printf("Enter the number: ");
	scanf("%d",&num);
	
	if(num%2==0){
		printf("\n Even");
	}else{
		printf("\n Odd");
	}
}
