#include<stdio.h>
int main(){
	int a[100],n,i,c=0,j,flag=0;
	printf("enter the valu for n");
	scanf("%d",&n);
	for (i=0;i<n;i++)
	{
		printf("enter the value for %d index",i);
		scanf("%d",&a[i]);
	}
	for(j=0;j<n;j+=1)
	{
		for(i=2;i<a[j];i+=1)
		{
			if(a[j]%i==0)
			{flag=1;
			break;
			}}
			if (flag==1)
			{
				break;
			}
		
		}
	if(flag==1)
	{printf("not a prime");
		}	
	else
	{
		printf(" prime");
	}
	
	return 0;
}
