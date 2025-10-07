#include<stdio.h>
int main()
{
	char a[100],b[100];
	int i,j,k,count;
	printf("enter a string-------:");
	gets(a);
	printf("enter the another string-------:");
	scanf("%s",b);
	for(i=0;a[i]!='\0';i++)
	{
		
		for(j=0;b[j]!='\0';j++)
		{
			count=1;
			if(a[i+j]!=b[j])
			{	count=0;
				break;
				
			}
			
		}
		if(count==1)
		{
			break;
		}
	}
	
	if(count==1)
	{
	
	printf(" b is substring of a");}
	else
	{printf("not a substring");
	}
}
