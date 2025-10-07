# include<stdio.h>
# include<string.h>
# include<ctype.h>
# include<stdlib.h>
int main()
{
	char a[100],b;
	gets(a);
	printf("enter the character to find the frequency");
	scanf("%c",&b);
	int i,count=0;
	for(i=0;a[i]!='\0';i++)
	{
		if(a[i]==b)
		{
			count+=1;
		}
	}
	printf("the frequency of %c character is %d",b,count);
}
