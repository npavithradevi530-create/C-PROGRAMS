#include<stdio.h>
int main(){
	int a[100],n,i,c=0,j,pr,flag=0;
	printf("enter the valu for n");
	scanf("%d",&n);
	for (i=0;i<n;i++)
	{
		printf("enter the value for %d index",i);
		scanf("%d",&a[i]);
	}
	for(i=0;i<n;i++)
	{
		pr=pr*a[i];
	}
	printf("%d",pr);
	for(i=2;i<pr;i+=1)
	{
		if(pr%i==0){
		
			flag=1;
			break;
				}
	if (flag==1)
	{
		break;
	}}
	
	if(flag==1)
	{printf("composite");
		}	
	else
	{
		printf("not composite");
	}
	
	return 0;
}
