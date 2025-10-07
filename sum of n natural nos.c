# include<stdio.h>
int sofn(int n)
{
	if(n==1)
	{
		return 1;
	}
	else
	{
		return n+sofn(n-1);
	}
}
int main()
{
	int sum= sofn(5);
	printf("%d",sum);
}
