# include <stdio.h>
int READ(int a[] ,int n)
{
	int i;
	for(i=0;i<n;i++)
		scanf("%d",&a[i]);
}
void display(int a[],int n)
{
	int i;
	for(i=0;i<n;i++)
		printf("%d\n",a[i]);
}
int main()
{
	int aa1[100],aa2[100],n1,n2;
	printf("enter the size of an array");
	scanf("%d",&n1);
	printf("enter the size of an array");
	scanf("%d",&n2);
	READ(aa1,n1);
	READ(aa2,n2);
	display(aa1,n1);
	display(aa2,n2);
}
