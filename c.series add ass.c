#include<stdio.h>
int main()
{
	int i,a=9,c=0,d=9;
	for(i=1;i<=5;i++)
	{
		c=c+d;
		a=a*10;
		d=d+a;
		
	
		printf(" %d",d);
		
	}
	printf("\n%d",c);
	return 0;
}
