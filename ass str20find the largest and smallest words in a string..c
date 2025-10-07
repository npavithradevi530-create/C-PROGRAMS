#include<stdio.h>
#include<string.h>
#include<ctype.h>
#include<stdlib.h>
int main()
{
	char a[100],sma[100],lar[100],b[100];
	int i=0,j=0,n,k;
	printf("enter the str");
	gets(a);
	n=strlen(a);
	for(k=0;k<=n;k++)
	{
		if((a[k]!=' ')&&(a[k]!='\0'))
		{
			b[j++]=a[k];
		}
		else
		{
			b[j]='\0';
			if(i==0)
			{
				strcpy(lar,b);
				strcpy(sma,b);
			}
			else
			{
				if(strlen(b)>strlen(lar))
				{
					strcpy(lar,b);
				}
				if(strlen(b)<strlen(sma))
				{
					strcpy(sma,b);
				}
			}
			j=0;
			i++;
		}
	}
		
	printf("small word is:%s\n",sma);
	printf("largest word is%s",lar);
	
	
	return 0;
}
