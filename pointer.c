//#include<stdio.h>
//int main()
//{
//	int age , *ptr;
//	age = 25;
//	*ptr = &age;
//	
//	printf("Address of age is: %d",*ptr);
//}

#include <stdio.h>
int main()
{
    int age, *ptr;
    age = 25;
    ptr = &age;  // assign address of age to ptr
    
    printf("Address of age is: %p\n", (void*)ptr);
    printf("Value of age is: %d\n", *ptr); // optional: shows the value
    
    return 0;
}


