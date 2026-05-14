#include<stdio.h>
int main()
{
	int num;
	printf("\nEnter the number: ");
	fflush(stdout);
	scanf("%d",&num);
	
	if(num>=1){
		printf("\nNatural number");
	}else {
		printf("\nnot a natural number");
	}
	
	return 0;
}
