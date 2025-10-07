# include<stdio.h>
# include<ctype.h>
int main()
{
	char a[100],c;
	gets(a);
	int i,count=0;
	for(i=0;a[i]!='\0';i++)
	{
		if((a[i]==',')||(a[i]==';')||(a[i]=='.')||(a[i]=='"')||(a[i]==':'))
		{
			count+=1;
		}
		/*if(ispunct(a[i]))
		{
			count+=1;
		}*/
	}
	printf("%d",count);
}
