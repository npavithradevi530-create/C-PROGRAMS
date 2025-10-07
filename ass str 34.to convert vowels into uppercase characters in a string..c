# include<stdio.h>
# include<ctype.h>
int main ()
{
	char a[100];
	gets(a);
	
	int i;
	for(i=0;a[i]!='\0';i++)
	{
		if((a[i]=='a')||(a[i]=='e')||(a[i]=='i')||(a[i]=='o')||(a[i]=='u'))
		{
			a[i]=a[i]-32;
			
		}
	}
	printf("%s",a);
}
