# include<stdio.h>
# include<string.h>
# include<stdlib.h>
int main()
{
	char a[100];
	char temp;
	printf("enter the string..");
	gets(a);
	int i,j,b;
	b=strlen(a);
	for(i=1;i<b;i++)
	{
		for(j=0;j<b-i;j++)
		{
			if(a[j]>a[j+1])
			{
				temp=a[j];
				a[j]=a[j+1];
				a[j+1]=temp;
			}
		}
	}
	printf("%s",a);
}
