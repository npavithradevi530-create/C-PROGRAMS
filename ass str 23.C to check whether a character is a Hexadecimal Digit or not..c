#include<stdio.h>
#include<ctype.h>
int main(){
	
	char a;
	int i;
	scanf("%c",&a);
//	printf("%c",a);
	
	
		if((a>='0'&&a<='9')||(a>='a'&&a<='f'))
		{
			printf("\ngiven digit is hexadesimal\n");
		}
		else
		{
			printf("\ngiven not digit is hexadesimal\n");
		}
	
	if(isxdigit(a))
	{
		printf("\nhexa\n");
	}
	else
	{
		printf("\ngiven not digit is hexadesimal\n");
	}
	return 0;
}
