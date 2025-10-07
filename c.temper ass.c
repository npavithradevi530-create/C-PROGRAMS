#include<stdio.h>
int main()
{
	float tem;
	printf("enter temperature  in centigrate");
	scanf("%f",&tem);
	if (tem>40&&tem<=50)
		printf("very hot");
	else if (tem>30 && tem<=40)
		printf("its hot");
	else if (tem>20 && tem<=30)
		printf("normal in temperature");
	else if(tem>10 && tem<=20)
		printf("cold weather");
	else
		printf("freezing weather");
	return 0;
}
