//calculating area of square
#include<stdio.h>
#include<math.h>
//int main(){
//	int n;
//	
//	printf("Side of Square: ");
//	scanf("%d",&n);
//	
//	printf("%f",pow(n,2));
//}
//float arearec(float l,float b){
//	return l * b;
//}
//
//int main(){
//
//int l , b ;
//
//printf("Enter Length: ");
//scanf("%d",&l);
//
//printf("\n Enter breath: ");
//scanf("%d",&b);
//
//printf("\n Area of rectangle: %f",arearec(l,b));
//}
//fibonacci series
// int fibonacci(int n){
// 	int a , b , i , c;
// 	a = 0;
// 	b = 1;
	
// 	printf("fibonacci series: ");
	
// 	for(i=0;i<n;i++){
// 		printf("%d\n",a);
// 		c = a + b;
// 		a = b;
// 		b = c;
// 	}
// }

int countnum(int n){
	int i;
	for(i=0;i<=n;i++){
		printf("%d",i);
	}
}

int main(){
	int n;
	
	printf("Enter the number: ");
	scanf("%d",&n);
	
	countnum(n);
	return 0;
}
