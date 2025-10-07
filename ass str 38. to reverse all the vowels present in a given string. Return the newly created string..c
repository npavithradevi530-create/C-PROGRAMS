#include<stdio.h>
#include<string.h>
int main()
{
	char a[100];
	gets(a);
	int b=strlen(a);
	int i=0,j=b-1;
	while((i<j)&&(i==j))
	{
		
		if((a[i]=='a')||(a[i]=='e')||(a[i]=='i')||(a[i]=='o')||(a[i]=='u')||(a[i]=='A')||(a[i]=='E')||(a[i]=='I')||(a[i]=='O')||(a[i]=='U'))
		{
	
			if((a[j]=='a')||(a[j]=='e')||(a[j]=='i')||(a[j]=='o')||(a[j]=='u')||(a[j]=='A')||(a[j]=='E')||(a[j]=='I')||(a[j]=='O')||(a[j]=='U'))
			{
			
		
				int temp;
				temp=a[i];
				a[i]=a[j];
				a[j]=temp;
				i++;
				j--;	
		
			
			}
			else{
				j--;
			}}
		else{
			i++;
		}
		
			
			
		
		
	}
		
		
		
	
	printf("%s",a);
	return 0;
}
