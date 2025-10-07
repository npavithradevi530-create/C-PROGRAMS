#include<stdio.h>
int main()
{
	int a[100],n,i,c=0;
	printf("enter the valu for n");
	scanf("%d",&n);
	for (i=0;i<n;i++)
	{
		printf("enter the value for %d index",i);
		scanf("%d",&a[i]);
	}
	for(i=0;i<n;i++)
	{
		int b=a[i],rem,rev=0;
		while(b!=0)
		{
			rem=b%10;
			rev=rev*10+rem;
			b=b/10;}
			if(rev==a[i])
			{
			
			c=c+1;
		}
		}
		
	
	printf("%d",c);
	if (c==n)
	{printf("palindrome");
		}
	else
	{printf ("not a palindrome");
		}
	return 0;
}
