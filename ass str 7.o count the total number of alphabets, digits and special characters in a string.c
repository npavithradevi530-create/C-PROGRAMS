# include<stdio.h>
#include<ctype.h>
int main()
{
	char a[100];
	gets(a);
	int n,j,i;
	int al=0,s=0,d=0;
	for(i=0;a[i]!='\0';i++)
	{
		if(isalpha(a[i]))
		{
			al+=1;
		}
		
			else if(isdigit(a[i]))
			{
				d+=1;
					}
		else
		{
			s+=1;
				}		
		
	}
	
	printf("total no of uppercase	:%d\n",al);
	printf("total no of digit		 :%d\n",d);
	printf("total no special character:%d\n",s);
}
