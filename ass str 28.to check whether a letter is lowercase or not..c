# include<stdio.h>
# include<ctype.h>
int main()
{
	char a;
	scanf("%c",&a);
	
	if(islower(a))
	{
		printf(" The entered letter is an lower letter. \n");
	}
	else{
		printf(" The entered letter is an not lowerletter. \n");
	}
	/*if((a>='a')&&(a<='z'))
	{
		printf(" The entered letter is an LOWERCASE letter. \n");
	}
	else
	{
		printf(" The entered letter is an not LOWERCASE letter. \n");
	}*/
}

