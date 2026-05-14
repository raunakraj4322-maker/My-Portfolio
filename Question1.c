#include<stdio.h>
int main()

{
	char name,branch;
	int roll_no;
	
	printf("\nEnter your Name: ");
	scanf("%s",&name);
	
	printf("\nEnter your Branch: ");
	scanf("%s",&branch);
	
	printf("\nEnter your Roll No: ");
	scanf("%d",&roll_no);
	
	printf("---The information you have given are:---\n");
	
	printf("\n NAME = %s\n",name );
	printf("\n BRANCH = %s\n",branch);
	printf("\n ROLL NO= %d\n",roll_no);
	return 0;
}
