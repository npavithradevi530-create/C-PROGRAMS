#include<stdio.h>
int main()
{
	int n,r,c;
	
	int sum=0;
	printf("enter the no to check amstrong no");
	scanf("%d",&n);
	int temp=n;
	while(temp>0)
	{
		r=temp%10;
		c=r*r*r;
		sum=sum+c;
		temp=temp/10;
		
	}
	printf("%d",sum);
	if(sum==n)
	{printf(" amstrong! number");
	}
	else
	{
		printf("  not amstrong number");
	}
	return 0;
	
}
