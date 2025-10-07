#include<stdio.h>
int main()
{
	int a[100][100],n,j,i,b[100][100],c[100][100];
	printf("enter n:");
	scanf("%d",&n);
	for(i=0;i<n;i+=1)
	{
		for(j=0;j<n;j+=1)
		{
			printf("enter the value for posi j %d  %d",i,j);
			
			scanf("%d",&a[i][j]);
		}
		printf("\n");
	}
	for(i=0;i<n;i+=1)
	{
	
	
	for(j=0;j<n;j+=1)
		{
			/*printf(" %d %d",i,j);*/
			
			printf(" \t%d",a[i][j]);
		}
		printf("\n");}
		
	for(i=0;i<n;i+=1)
	{
		for(j=0;j<n;j+=1)
		{
			c[i][j]=a[j][i];
		}
	}
	for(i=0;i<n;i+=1)
	{
	
	
	for(j=0;j<n;j+=1)
		{
			printf(" %d %d",i,j);
			
			printf(" %d",c[i][j]);
		}
		printf("\n");}
		return 0;
	}
