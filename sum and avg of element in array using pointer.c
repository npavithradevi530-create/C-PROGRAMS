#include<stdio.h>
int main()
{
	int b[100],n,i;
	int *p;
	p=&b;
	printf("enter the value for n");
	for(i=0;i<n;i++)
	{
		printf("enter the element for %d th index",i);
		scanf("%d",p+i);
	
	}
	int sum=0;
	for(i=0;i<n;i++)
	{
		sum=sum + *(p+i);
	}
	int av=sum/n;
	printf("average is %d",av);
	
}
