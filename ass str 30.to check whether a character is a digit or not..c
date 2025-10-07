# include<stdio.h>
# include<ctype.h>
int main()
{
	char a[100];
	gets(a);
	int i;
	
	/*if(isdigit(a))
	{
		printf(" The entered letter is an digit. \n");
	}
	else{
		printf(" The entered letter is an not digit. \n");
	}*/
	for(i=0;a[i]!='\0';i++)
	{
	
	if((a[i]>='0')&&(a[i]<='9'))
	{
		printf(" The entered letter is an digit. \n");
	}
	else
	{
		printf(" The entered letter is an not digit. \n");
	}}
	
}

