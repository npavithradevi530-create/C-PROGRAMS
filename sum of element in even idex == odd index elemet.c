#include<stdio.h>
int main()
{
	int a[100],n,j,i,min,sm;
	printf("enter n");
	scanf("%d",&n);
	for(i=0;i<n;i+=1){
		printf("enter position %d ",i);
		scanf("%d",&a[i]);
	}
	int se=0,so=0;
	
	for(i=0;i<n;i+=2){
		se=se+a[i];
	}
	for(i=1;i<n;i+=2)
		{
			so=so+a[i];
		}
			
			printf("odd:%d \n even:%d\n",so,se);
			
	if(se==so)
	{printf("sum of element in even index=odd index");
	}
	else
	{
		printf("not equal");
	}
	}
