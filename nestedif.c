#include<stdio.h>
int main()
{
	int number;
	
	printf("\nEnter the Number: ");
	scanf("%d",&number);
	
	if(number>=0){
		printf("\npositive");
		if(number%2==0){
			printf("\neven");
		}else {
			printf("\nodd");
		}
	}else {
		printf("\nNegative");
		if(number%2==0){
			printf("\neven");
		}else{
			printf("\nodd");
		}
	}
	
	return 0;
}
