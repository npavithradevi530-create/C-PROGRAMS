#include<stdio.h>
int main(){
	int a[100],n,i;
	
	printf("enter the valu for n");
	scanf("%d",&n);
	for (i=0;i<n;i++)
	{
		printf("enter the value for %d index",i);
		scanf("%d",&a[i]);
	}
	int max=a[0];
	for(i=0;i<n;i++)
	{
		if(a[i] > max)
		{
			max = a[i];
		}
						
	}
	printf(" max element in array is %d", max);

	
	return 0;
	
	
	}

