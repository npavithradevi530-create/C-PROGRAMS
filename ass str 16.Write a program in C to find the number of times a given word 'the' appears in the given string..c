# include<stdio.h>
# include<string.h>
# include<stdlib.h>
int main()
{
	char a[100];
	int count=0,i;
	printf("enter str");
	gets(a);
	
	strlwr(a);
	for(i=0;a[i]!='\0';i++)
	{
		if((a[i-1]!=isalpha(a[i-1]))&&(a[i]=='t')&&(a[i+1]=='h')&&(a[i+2]=='e')&&(a[i+3]!=isalpha(a[i+3])))
		{
			count+=1;
		}
	}
	printf("%d",count);
}
