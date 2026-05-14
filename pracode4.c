#include<stdio.h>
void maxnum(int *a , int *b);
int main()
{
	int a , b;
	printf("Enter the First Number : ");
	scanf("%d",&a);
	printf("Enter the Second Number : ");
	scanf("%d",&b);
	maxnum(&a,&b);
}
void maxnum(int *a , int *b){
	if(*a>*b){
		printf("%d is Greater than %d",*a,*b);
	}else if(*b>*a){
		printf("%d is Greater than %d",*b,*a);
	}else{
		printf("\nBoth Numbers are same please Re-Enter the Numbers and Try Again\n\nThank you");
	}
}
