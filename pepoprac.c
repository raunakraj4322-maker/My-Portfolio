#include<stdio.h>
int main()
{
	int a , b , next , i , n;
	printf("Enter the number of terms : ");
	scanf("%d",&n);
	
	printf("Fibonacci series : ");
	
	a = 0;
	b = 1;
//	
//	for(i=1;i<=n;i++){
//		printf("%d,",a);
//		next = a + b;
//		a = b;
//		b = next;
//	}
i = 1;
while(i<=n){
	printf("%d",a);
	next = a + b;
	 a = b;
	 b = next;
	 i++;
}
	return 0;
}
