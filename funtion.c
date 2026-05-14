#include<stdio.h>
// Declaration/prototype
//void printhello();
//
//int main()
//{
//	printhello();  //Function call
//	printhello();  //Function call
//	printhello();  //Function call
//	printhello();  //Function call
//	printhello();  //Function call
//}
//
//// Function Definition
//
//void printhello(){
//	printf("My Name is Raunak Raj\n");
//void printhello();
//void printgoodbye();
//
//int main(){
//	printhello();
//	printgoodbye();
//}
//
//void printhello(){
//	printf("Hello\n");
//}
//void printgoodbye(){
//	printf("\n Good Bye");

//example
//sum function

//int sum(int a,int b);
//
//int main(){
//	
//	int a , b;
//	
//	printf(" Enter the first number: ");
//	scanf("%d",&a);
//	
//	printf(" Enter the second number: ");
//	scanf("%d",&b);
//	
//	printf("%d",sum(a,b));
//}
//
//int sum(int a,int b){
//	return a + b;
int table(int n);

int main(){
	int n;
	
	printf(" Enter the number: ");
	scanf("%d",&n);
	
	printf("%d",table(n));
}
    int table(int n){
    	int i , table;
	
	printf("\n Table of %d \n",n);
	
	for(i=1;i<=10;i++){
		table = n * i;
		printf("\n %d * %d = %d",n,i,table);
	}
  }




