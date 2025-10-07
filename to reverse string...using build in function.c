# include<stdio.h>
#include<ctype.h>
#include<string.h>


int main()
{
	char a[100];
	gets(a);
	int b,i;
	b=strlen(a);//to reverse string...using build in function
	for(i=b-1;a[i]!=0;i--)
	{printf("%c\n",a[i]);
		
	}
}
