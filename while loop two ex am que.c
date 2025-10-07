#include<stdio.h>
int main()
{
	int n,i=0;
	scanf("%d",&n);
	while(i<=n)
	{
		printf("%d\n",i);
		i+=1;
	}
	while(n>=0)
	{
		printf("%d\n",n);
		n=n-1;
	}
	return 0;
}
