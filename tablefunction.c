#include<stdio.h>

void table(int n);

int main(){
	int n;
	
	table(n);
}

void table(int n){
	int i , table ;
	
	for(i=1 ; i<=10 ; i++){
		
		table = i * n;
		
		printf("\n %d * %d = %d",n,i,table);
	}
}
