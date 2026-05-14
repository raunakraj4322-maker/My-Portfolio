#include<stdio.h>
int main()
{
	int marks;
	
	printf("\nEnter marks: ");
	scanf("%d",&marks);
	
//	if(marks>=0 && marks<=30){
//		printf("\nfail");
//	}else if (marks>30 && marks<=100){
//		printf("\npass");
//	}else {
//		printf("wrong marks");
//	}
    marks<=30 ? printf("fail\n") : printf("pass\n");  
	
}
