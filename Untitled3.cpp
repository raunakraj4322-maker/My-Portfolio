#include<stdio.h>
int main()
{
	int i;
	for(i=5;i<=50;i++){
//		if(i%2!=0){
//			printf("%d\n",i);
//			}else if(i%2==0);{
//				continue;
//			}
//		}
// Another way 
//		printf("%d \n",i);
//    if(i%2!=0){
//    	printf("\n %d",i);
//	}
//	}
// Another way
    if(i % 2 == 0){
    	continue;
    }
    printf("\n %d",i);
	}
}
