#include<stdio.h>
int main()
{
	int a,b,c;
	printf("enter the angles");
	scanf("%d %d %d",&a,&b,&c);
	if ((a==b)&& (b==c) && (c==a))
		printf("equilateral");
	else if((a==b)||(b==c)||(c==a))
		printf("isoselece");
	else
		printf("scalen");
	return 0;
}
