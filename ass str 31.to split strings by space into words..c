# include<stdio.h>
#include<ctype.h>
int main()
{
	char a[100];
	int i;
	gets(a);
	for(i=0;a[i]!='\0';i++)
	{
		if(a[i]==' ')
		{
			a[i]='\0';
			printf("\n");
		}
		else
		{
			printf("%c",a[i]);
		}
	}
}
