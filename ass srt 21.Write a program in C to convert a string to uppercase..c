# include<stdio.h>
#include<ctype.h>


int main()
{
	char a[100],b[100];
	gets(a);
	int i;
	for(i=0;a[i]!='\0';i++)
	{
		if(islower(a[i])){
		
		a[i]=a[i]-32;
		//b[i]=tolower(a[i]);
	}
	}
	printf("%s",a);
	//printf("\n%s",b);
	return (0);
}
