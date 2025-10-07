# include<stdio.h>
#include<string.h>
#include<ctype.h>
int main()
{

	char a[100],b;
	gets(a);
	
	int i,j,n;
	n=strlen(a);
	for(i=0;a[i]!='\0';i++)
	{
		for(j=n-1;j>0;j--)
		{
			if(a[i]==a[j])
			{
				b=a[i];
			}
			
		}
	
			
		
	}
	printf("%c",b);
	
	
	}
