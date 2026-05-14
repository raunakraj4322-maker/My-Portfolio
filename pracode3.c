#include<stdio.h>
int main()
{
	int age = 22 , *ptr , **pptr;
	ptr = &age;
	pptr = &ptr;
	printf("value in age is : %d \n Value in ptr is : %d \n Value in pptr is : %d\n",age,*ptr,**pptr);
	printf("\nAddress of age is : %d \n Address of age saved in ptr is : %d \n Address of pptr is : %d",&age,ptr,pptr);
	return 0;
}
