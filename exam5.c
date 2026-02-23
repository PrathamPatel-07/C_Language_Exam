#include<stdio.h>
int main()
{
	int i,j,n=0;
	//for pattern
	for(i=0;i<=4;i++){
		for(j=0;j<=i;j++){
			//for get the design we need decrement square series
			printf(" %d",n+((10-i)*(10-i)));
	
		}
		printf("\n");
	}
}
