#include<stdio.h>
#include<string.h>
int main()
{
	FILE *N;
	char a,S[1000];
	int c=0;
	N=fopen("file c.txt","r+");
	int i=0;
	a=getc(N);
	while(a!=EOF)
	{
		S[i++]=a;
		a=fgetc(N);
		}	
		S[i]='\0';
		strrev(S);
		fseek(N,0,0);
		fprintf(N,S);
		fclose(N);
		
		
		
}
