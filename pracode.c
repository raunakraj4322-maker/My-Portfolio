#include<stdio.h>
void Dowork(int a , int b , int *sum , int *product , int *average){
	*sum = a + b;
	*product = a * b;
	*average = (a+b)/2;
}
int main(){
	int a , b , sum , product , average;
	a = 8;
	b = 2;
	Dowork(a,b,&sum,&product,&average);
	printf("The sum is : %d \n product is : %d \n Average is : %d",sum,product,average);
	return 0;
}
