# include<stdio.h>
# include<string.h>
int main()
{
	char a[100];
	printf("enter the string:");
	gets(a);
	int i=0;
	printf("%s",a);
	while(a[i]!='\0')
	{
		i+=1;
	}
	printf("length of the string is%d",i);
}
