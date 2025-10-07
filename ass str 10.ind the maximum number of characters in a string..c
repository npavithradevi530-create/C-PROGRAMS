# include<stdio.h>
# include<string.h>
# include<stdlib.h>
int main()
{
	char a[100];
	char b;
	int count=0,maxcount=0;
	int i,j;
	printf("enter the string..");
	gets(a);
	for(i=0;a[i]!='\0';i++)
	{
		count=0;
		for(j=0;a[j]!='\0';j++)
		{
			if(a[i]==a[j])
			{
				count++;
			}
		}
		if(maxcount<count)
		{
			maxcount=count;
			b=a[i];
		}
	}	
	printf("max repeated character is %c \n and maximum count is %d",b,maxcount);
	
	return 0;
}
