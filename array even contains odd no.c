#include<stdio.h>
int main(){
	int a[100],n,i,c=0,j,flag=0;
	printf("enter the valu for n");
	scanf("%d",&n);
	for (i=0;i<n;i++)
	{
		printf("enter the value for %d index",i);
		scanf("%d",&a[i]);
	}
	for(i=0;i<n;i+=2)
	{
		if (a[i]%2!=0){
		
		flag=1;
		break ;
}
		
	}
	if (flag == 0)
	{
		printf("false ");
	}
	else
	{
		printf("array contain odd num in even index");
	}
	return 0;
}
