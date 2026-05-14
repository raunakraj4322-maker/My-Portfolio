#include<stdio.h>
int main()
{
	int i , n , sum , j;
	
	printf("The sum of First N Numbers");
	
	printf("\n Enter number of terms: ");
	scanf("%d",&n);
	
	sum = 0;
	
	for(j=n; j>=1; j--){
		sum = sum + j;
	}
//	printf("%d\n",j);
	printf("Sum = %d",sum);
	//printf("%d\n",j);
	
//	printf("\nHere, The reverse order:\n");
//	
//	for(i=n; i>=1; i--){
//		printf("\n %d",i);
//	}
//	if(n%2==0){
//		printf("\n Also the Number is Even");
//		if("n>0"){
//			printf("\n and positive");
//		}
//	}else if(n==0){
//		printf("\nThe number you have entered is Zero.\n Try again");
//	}else{
//		printf("\n The number is Odd");
//}
}

