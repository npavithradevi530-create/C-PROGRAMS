# include<stdio.h>
# include<string.h>
# include<ctype.h>
# include<stdlib.h>
int main()
{
	char a[200],b[100];
	gets(a);
	int j;
	int i;
	for(i=0;a[i]!='\0';i++)
	{
	
		while(!isalpha(a[i]))
	{
		for(j=i;a[j]!='\0';j++)
			{
				a[j]=a[j+1];
				
			}
			
			
	}}
	
	
	printf("%s",a);
	
	return 0;
}
