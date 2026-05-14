//#include<stdio.h>
//int main()
//{
//	char star , *ptr ;
//	*ptr = &star;
//	star = *;
//	
//	printf("%u",ptr);
//	ptr++;
//	printf("%u",ptr);
//	ptr--;
//	printf("%u",ptr);
//	ptr++;
//	
//}
//#include <stdio.h>
//
//int main() {
//    char star;
//    char *ptr;   // declare pointer to char
//
//    ptr = &star; // assign address of star to ptr
//    star = 'A';  // give star some value
//
//    printf("%p\n", (void*)ptr); // print address
//    ptr++;
//    printf("%p\n", (void*)ptr); // address after increment
//    ptr--;
//    printf("%p\n", (void*)ptr); // address after decrement
//    ptr++;
//
//    return 0;
//}
//#include<stdio.h>
//void printnumber( int *arr , int n ){        //we can also write arr[] instead of *arr
//	int i;
//	for(i=0;i<n;i++){
//		printf("%d\t",arr[i]);
//	}
////	printf("\n");
//}
//int main()
//{
//	int arr[] = {1,2,3,4,5,6};
// 	printnumber(arr,6);
// 	return 0;
//}
#include<stdio.h>
int countodd( int n , int arr[]){
	int i , count = 0;
	for(i=0;i<=n;i++){
	if(arr[i]%2!=0){
	}
	return count;
}
int main()
{
	countodd(6,arr[])
}
