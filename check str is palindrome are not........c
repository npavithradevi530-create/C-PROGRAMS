#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main()
{
	
	char a[100];
	gets(a);
	int i,n,j;
	for(i=0;a[i]!='\0';i+=1);
	n=i;
	i=0;
	j=n-1;               
	while(i<j)
	{
		if(a[i]==a[j]){
		
		i+=1;
		j-=1;}
		else
		{
			break;              //check str is palindrome are not........
		}
	}
	if((i==j)||(i>j)){
		printf("palindrome");
	}
	else
	{
		printf("notba palindrome");
	}
		}
