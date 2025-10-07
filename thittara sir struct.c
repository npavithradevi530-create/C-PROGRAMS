#include<stdio.h>
struct players
{
	char name[1000];
	int runs;
};
int main()
{
	struct players a[11];
	int i ,sum=0;
	printf("CSK TEAM\n");
	for(i=0;i<=10;i++)
	{
		printf("enter name");
		scanf("%s",(a[i].name));
		printf("enter runs");
		scanf("%d",&a[i].runs);
		
	}
	for(i=0;i<=10;i++)
	{
		sum+=a[i].runs;
	}
	printf("%d",sum);
	
}
