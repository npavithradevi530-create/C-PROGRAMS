#include<stdio.h>
int main(){
	int a[100],n,i,c=0,j,k,flag=0;
	printf("enter the valu for n");
	scanf("%d",&n);
	for (i=0;i<n;i++)
	{
		printf("enter the value for %d index",i);
		scanf("%d",&a[i]);
	}
	for(i=0;i<n;i+=1)
	{
		for(j=0;j<n-i-1;j+=1)
		{
			if(a[j]>a[j+1])
			{
				int va;
				va=a[j];
				a[j]=a[j+1];
				a[j+1]=va;
				

			}
				
		
		}
	}
	for(j=0;j<n;j+=1)
	{
		printf("sorted array on  %d th position %d\n",j,a[j]);
		
	}

	
	
		return 0;
}
