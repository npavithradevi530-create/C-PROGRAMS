# include<stdio.h>
# include<ctype.h>
int main()
{
	char a[100],c;
	gets(a);
	int i;
	printf("enter the special character to replce the space");
	scanf("%c",&c);
	for(i=0;a[i]!='\0';i++)
	{
		if(a[i]==' ')
		{
			a[i]=c;
		}
		/*if(isspace(a[i]))
		{
			a[i]=c;
		}*/
	}
	printf("%s",a);
	
	
}
