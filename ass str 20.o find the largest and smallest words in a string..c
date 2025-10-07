# include<stdio.h>
/*# include<string.h>*/
/*# include<ctype.h>*/
/*# include<stdlib.h>*/
int main()
{
	char a[100];
	gets(a);
	int i;
	char min=a[0],max=a[0];
	for(i=0;a[i]!='\0';i++)
	{
		if(a[i]<min)
		{
			min=a[i];
		}
		if(a[i]>max)
		{
			max=a[i];
		}
	}
	printf("min char in str is----%c",min);
	printf("\nmax char in str is----%c",max);
	return 0;
}
