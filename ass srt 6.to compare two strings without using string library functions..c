# include<stdio.h>
# include<string.h>
int main()
{
	char a[100],b[100];
	printf("enter the string 1:");
	gets(a);
	printf("\n%s",a);
	printf("\nenter the string 2:");
	gets(b);
	printf("\n%s",b);
	int i=0,flag=0;
	while((a[i]!='\0')&&(b[i]!='\0'))
	{
		if ((a[i]!=b[i]))
		{
			flag=1;
			break;
		}
		else
		{
			i+=1;
		}
	}
	if((flag==0)&&(a[i]=='\0')&&(b[i]=='\0'))
	{
		printf("\nstrings are equal");
	}
	else
	{
		printf("\nstr are not equal");
	}
	return 0;
}
