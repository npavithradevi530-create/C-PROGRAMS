# include<stdio.h>
# include<string.h>
# include<stdlib.h>
int main()
{
	char a[100][100];
	char va[50];
	int i,j,b,n;
	printf("enter  no the string..");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
	
	scanf("%s",&a[i]);}
	
	for(i=1;i<=n;i+=1)
	{
		for(j=0;j<=n-i;j+=1)
		{
			
				if (strcmp(a[j], a[j + 1]) > 0) { 
                strcpy(va, a[j]); 
                strcpy(a[j], a[j + 1]);
                strcpy(a[j + 1], va);
			}
		
		}
	}
	
	
	for (i = 0; i<=n; i++) {
        printf("%s\n", a[i]);}

}
