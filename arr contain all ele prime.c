#include<stdio.h>
int main()
{
	int a[100],n,i,j,flag=0;
	scanf("%d",&n);
	for(i=0;i<n;i+=1)
	{
		printf("enter the value for the index%d:",i);
		scanf("%d",&a[i]);
	}
	for(i=0;i<n;i++)
	{
		for(j=2;j<a[i];j++)
		{
			if(a[i]%j==0)
			{
				flag=1;
				break;
			}
				}
		if(flag==1)
		{
			break;
				}		
	}
	if (flag==1)
	{
		printf("noy");
		
	}
	else
	{
		printf("array con prime");
	}
}
