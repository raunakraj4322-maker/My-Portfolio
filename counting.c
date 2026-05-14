#include<stdio.h>
void price(float value){
	printf("The Final Price with GST: %f",value + value * 0.18);
}
int main()
{
	float value;
	
	printf("Enter the value: ");
	scanf("%f",&value);
	
	price(value);
}
