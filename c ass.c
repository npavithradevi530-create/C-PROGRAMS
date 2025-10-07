/*assosiative*/
#include<stdio.h>
main()
{
int a,b,c;
printf("enter value \n a , \n b and \n c \n");
scanf("%d %d %d",&a,&b,&c);
if(a*(b+c)==(a*b)+(a*c)) 
{
	printf("hence proved");

}
else
{ 
	printf("not equal");
}

}
