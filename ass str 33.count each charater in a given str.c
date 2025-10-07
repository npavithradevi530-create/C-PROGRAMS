#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main()
{
	char a[100];
	int c[256]={0};
	gets(a);
	int i;
	for(i=0;a[i]!='\0';i++)
	{
		c[a[i]]++;
	}
	for(i=0;i<256;i++)
	{
			if((c[i]!=0)&&(i>=32&&i<=126))
		
			printf("%c\t%d\n",i,c[i]);
		
	}
	
}
