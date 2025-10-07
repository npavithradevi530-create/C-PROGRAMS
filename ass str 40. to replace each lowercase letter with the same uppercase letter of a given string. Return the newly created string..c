#include<stdio.h>
#include<string.h>

int main()
{
	char a[100];
	gets(a);
	int i=0;
	while(a[i]!='\0')
	{
		if((a[i]>=97)&&(a[i]<=123))
		{
			a[i]=a[i]-32;
		}
		i++;
	}
	printf("%s",a);
}
	
	
