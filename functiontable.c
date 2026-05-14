#include<stdio.h>
int table(int n){
	int i;
	for(i=1;i<=10;i++){
		printf("%d\n",i*n);
	}
}

int main()
{
	int n;
	
	printf("Enter the number: ");
	scanf("%d",&n);
	
	table(n);
}

//int table(int n){
//	int i;
//	for(i=1;i<=10;i++){
//		printf("%d\n",i*n);
//	}
//}
