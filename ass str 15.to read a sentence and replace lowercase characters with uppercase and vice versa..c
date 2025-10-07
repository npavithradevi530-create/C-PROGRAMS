# include<stdio.h>
# include<string.h>
# include<stdlib.h>
int main()
{
	char a[100];
	int i=0;
	gets(a);
	while(a[i]!='\0')
	{
		if((a[i]>='a')&&(a[i]<='z'))
		{
			a[i]=a[i]-32;
			
		}
		else if((a[i]>='A')&&(a[i]<='Z'))
		{
			
			a[i]=a[i]+32;
		}
		i++;
	}
	printf("%s",a);
}
/*int main()
{
	char a[100];
	int i=0;
	gets(a);
	while(a[i]!='\0')
	{
		if(islower(a[i]))
		{
			a[i]=toupper(a[i]);
		}
		else if(isupper(a[i]))
		{
			
			a[i]=tolower(a[i]);
		}
		i++;
	}
	a[i]='\0';
	printf("%s",a);
}*/


