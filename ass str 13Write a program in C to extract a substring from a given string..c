# include<stdio.h>
# include<string.h>
# include<stdlib.h>
int main()
{
	char a[100],b[100];
	int i,s,e;
	printf("enter the string");
	gets(a);
	printf("enter position to start the substring ");
	scanf("%d",&s);
	printf("enter the length to substr");
	scanf("%d",&e);
	for(i=0;i<=e;i++)
	{
		b[i]=a[s+i];
	}
	b[i]='\0';
	printf("%s",b);
}
	
	
