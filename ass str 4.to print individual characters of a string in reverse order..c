# include<stdio.h>
# include<string.h>
int main()

	{
	
	char a[100];
	gets(a);
	int b,i;
	b=strlen(a);
	printf("\nthe reverse character in the string are...\n");
	for(i=b-1;a[i]!=0;i--)
	{printf("%c\n",a[i]);
		
	}
	
	}
