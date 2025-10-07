#include<stdio.h>
int main()
{
	int a[100],n,j,i,sum=0 ,avg;
	printf("enter n");
	scanf("%d",&n);
	for(i=0;i<n;i+=1){
		printf("enter position %d ",i);
		scanf("%d",&a[i]);
	}
	printf("before reversing\n");
	for (i=0;i<n;i+=1)
	{
	     sum=sum+a[i];
	     
	}
	avg=sum/n;
	printf("sum is%d \navg id%d",sum,avg);
}
