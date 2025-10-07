#include<stdio.h>
int main()
{
	int a[100],n,i,j,flag,sp=0;
	scanf("%d",&n);
	for(i=0;i<n;i+=1)
	{
		printf("enter the value for the index%d:",i);
		scanf("%d",&a[i]);
	}
	for(i=0;i<n;i++)
	
	{
		flag=0;
		for(j=2;j<a[i];j++)
		{
			if(a[i]%j==0)
			{
				flag=1;
				break;
				
			}}
			if (flag==0)
			{
				sp=sp+a[i];
				
			}
				
			
	}
	
	 
	
		printf("array con prime");
		printf("%d",sp);
		return 0;
}
