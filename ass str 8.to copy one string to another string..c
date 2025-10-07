#include<stdio.h>
int main()
{
	char a[100],c[100];
	int i,count=0;
	printf("enter a string-------:");
	gets(a);
	for(i=0;a[i]!='\0';i++)
	{
		c[i]=a[i];
	}
	c[i]!='\0';
	
	printf(" \ncopied string is %s",c);
	printf(" \nno of character copied%d",i);
}
