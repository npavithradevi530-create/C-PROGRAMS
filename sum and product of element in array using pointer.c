#include<stdio.h>

void ams(int *n)
{
	int temp=*n;
	int rem,a,sum;
	while(*n!=0)
	{
		rem=*n%10;
		a=rem*rem*rem;
		sum=sum+a;
		*n=*n/10;
	}
	if(temp==sum)
	{
		printf("\nARMSTRONG NO");
	}
	else
	{
		printf("\nNOT A ARMSTRONG NO");
	}
}
int main()
{


	int ar[20],n,i,sum=0,pr=1;
	printf("ENTER THE NO OF ELEMENT:");
	scanf("%d",&n);
	int *ptr;
	ptr=&ar;
	for (i=0;i<n;i++)
	{
		scanf("%d",&*ptr+i);
		
	}
	for (i=0;i<n;i++)
	{
		sum=sum+(*ptr+i);
		pr=pr*(*ptr+i);
		
	}
	printf("SUM IS:%d \nPRODUCT IS%d",sum,pr);
	
	ams(&sum);
	ams(&pr);
}
