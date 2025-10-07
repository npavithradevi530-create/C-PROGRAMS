#include<stdio.h>
#include<conio.h>
#include<dos.h>
void main()
{int i;
for (i=0;i<20;i++)
{

printf("%d",i*8);
printf("\n");
sound(i*100);
delay(200);
nosound();
}
getch();
}
