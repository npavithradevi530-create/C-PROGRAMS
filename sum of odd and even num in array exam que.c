#include<stdio.h>
int main()
{
	int a[100],n,j,i,sumofeven=0,sumofodd=0;
	printf("enter n");
	scanf("%d",&n);
	for(i=0;i<n;i+=1){
		printf("enter position %d ",i);
		scanf("%d",&a[i]);
	}
	for (i=0;i<n;i+=1)
	{
		if(a[i]%2==0)
		{
			sumofeven+=a[i];
		}
		else
		{
			sumofodd+=a[i];
		}
	}
	printf("sum of odd num is %d",sumofodd);
	printf("sum of even num id %d",sumofeven);
	return 0;
	
	}
