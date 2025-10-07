#include <stdio.h>
#include<stdlib.h>
#include<string.h>
int main()
{
	int i,j,lb,la;
	char a[1000],b[100];
	printf("enter  a string..........")
	gets(a);
	printf("enter  a substring..........")
	gets(b);
	la=strlen(a);
	lb=strlen(b);
	i=0;
	j=0;
	while((i<la)&&(j<lb))
	{
		if(a[i]==b[j])
		{
			i+=1;
			j+=1;
		}
		else
		{
			i=i-j+1;
			j=0;
		}
	}
	if(j==lb)
	{
		printf("substring is found%d",i-j);
		
	}
	else
	{
		printf("substring is not found");
	}
	
}
