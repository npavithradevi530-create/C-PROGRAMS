#include<stdio.h>
int main(){
	int i=1,j=1,k=7,l=1;
	for(i=1;i<=9;i+=2)
{
	for(j=1;j<=i;j++)
	{
		
		printf("*");
		
	}
	
	
	printf("\n");
	}
	for(k=7;k>=1;k-=2)
	{
		for(l=1;l<=k;l++)
		{
		
		printf("*");
		}
		
		printf("\n");
		
	}
	return 0;
}
