#include<stdio.h>

int main()
{
	char a[100]="nithiya shree \n c programimg..";
	
	int i=0;
	while(a[i]!='\n')
	{
		printf("%c",a[i]);
		i++;
	}
	
	return 0;
}
