# include<stdio.h>
# include<ctype.h>
int main()
{
	char a;
	scanf("%c",&a);
	if(isalpha(a)){
		if(isupper(a))
		{
			printf(" The entered letter is an UPPERCASE letter. \n");
		}
		else{
			printf(" The entered letter is an not UPPERCASE letter. \n");
		}}
	else{
		printf("contain numeric and sp character");
	}

}
