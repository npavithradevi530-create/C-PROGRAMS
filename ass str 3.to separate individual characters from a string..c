# include<stdio.h>
# include<string.h>
int main()

	{
	char a[100];
	int i;
	printf("enter the string:");
	gets(a);
	printf("%s",a);
	printf("\nthe character in the string are...\n");
	for(i=0;a[i]!='\0';i++)
	{
		printf("\n  %c",a[i]);
	}
	return 0;
}

