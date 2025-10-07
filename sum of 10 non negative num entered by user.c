#include<stdio.h>
int main()
{
	int num[10],i,sum=0;
	for(i=0;i<10;i++)
	{
		printf("enter num %d :",i+1);
		scanf("%d",&num[i]);
		while(num[i]<0)
		{
			printf("please enter  a non negative number :");
			scanf("%d",&num[i]);
			
		}
		sum+=num[i];
	}
	printf("sum of the entereed number is : %d\n",sum);
}
