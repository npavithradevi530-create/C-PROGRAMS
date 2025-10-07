#include<stdio.h>
int main(){

float m1,m2,m3,m4,m5,avg;

scanf("%f\n%f\n%f\n%f\n%f",&m1,&m2,&m3,&m4,&m5);
printf("\nm1=%f\nm2=%f\nm3=%f\nm3=%f\nm5=%f\n",m1,m2,m3,m4,m5);
avg=(m1+m2+m3+m4+m5)/5;
printf("avg =%f\n",avg);
if(avg>=90)
{
	printf("your  grade for %f is O",avg);
}
else if (avg>=80)
{
	printf("your grade for %f is A",avg);
}
else if(avg>=70)
{
	printf("your grade for %f is b",avg);
}
else if(avg>=60)
{
	printf("your grade for %f is c",avg);
}
else 
{
	printf("you are fail");
}
return 0;
}
