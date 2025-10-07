#include<stdio.h>
main()
{
int a = 10;
int b;
printf("%d\n",a);
printf("hello\tweord\n");
printf("%d\n",sizeof(a));
printf("%d\n",sizeof(char));
printf("enter num");
scanf("%d",&b);
printf("%d\n",b);

printf("%d val a\t %d val b\n",&a,&b);
printf("%d val a\t %d val b",a,b);

}
