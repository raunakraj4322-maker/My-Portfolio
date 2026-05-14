//#include<stdio.h>
//int main()
//{
//	int marks[2][3];
//	marks[0][0]  = 79;
//	marks[0][1]  = 86;
//	marks[0][2]  = 77;
//	marks[1][0]  = 89;
//	marks[1][1]  = 99;
//	marks[1][2]  = 87;
//	
//	printf("marks of first student : %d , %d , %d",marks[0][1],marks[0][0],marks[0][2]);
//}

//***array using function***

#include<stdio.h>
int countodd(int arr[],int n){
	int count = 0 , i ;
	for(i=0;i<n;i++){
		if(arr[i]%2!=0){
			count++;
		}
	}
	return count;
}
int main()
{
	int term , i;
	printf("Enter terms : ");
	scanf("%d",&term);
	int arr[term] ; 
	printf("Enter %d terms : \n",term);
	for(i=0;i<term;i++){
		scanf("%d",&arr[i]);
	}
	printf("%d\t",countodd(arr,term));
	return 0;
}


