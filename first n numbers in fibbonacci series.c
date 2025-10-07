#include<stdio.h>
int main()
{
	int fi=0,se=1,next,i,n;
	printf("enter the no of terms");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		if(i<=1)
		{
			next=i;
		}
		else
		{
			next=fi+se;
			fi=se;
			se=next;
		}
		printf("%d,",next);
	}
}
