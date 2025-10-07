# include<stdio.h>
# include<string.h>
int main()
{
	char a[100];
	int i,c=1;
	printf("enter the string:");
	gets(a);
	printf("%s",a);
	for(i=0;a[i]!='\0';i++)
	{
		if((a[i]==' ')||(a[i]=='\t')||(a[i]=='\n'))
		{
			c+=1;
		}
	}
	printf("\nno of words in the string is	:%d",c);
	}

