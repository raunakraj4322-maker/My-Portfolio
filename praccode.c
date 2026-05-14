#include<stdio.h>
int fib(int n){
	if(n==0){
		return 0;
	}else if(n==1){
		return 1;
	}else{
		return fib(n-1) + fib(n-2);
	}
	//int fibnm1 = fib(n-1);
    //int fibnm2 = fib(n-2);
   // int fibN = fib(n-1) + fib(n-2);
}

int main(){
	int n;
	
	printf("Enter the number: ");
	scanf("%d",&n);
	
	printf("Fibonacci series for %d is: %d",n,fib(n));
	return 0;
}
