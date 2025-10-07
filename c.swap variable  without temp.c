/* swap two variable without temp variable*/

#include<stdio.h>
main()
{
int a,b;
printf(" enter a and b\n");
scanf("%d \n %d",&a,&b);
a=a+b;
b=a-b;
a=a-b;
printf(" a is %d \n b is%d",a,b);

}
