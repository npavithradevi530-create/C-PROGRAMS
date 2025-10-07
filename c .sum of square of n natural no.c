#include<stdio.h>
int main()
{
	int i,a=0,c;
	for(i=1;i<=5;i++)
	{
		c=i*i;
		printf("%d\t",c);
		a=a+c;
	}
	printf("\n%d",a);
	return 0;
}
