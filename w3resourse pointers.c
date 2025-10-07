/*# include<stdio.h>
int main()
{
	int m=10,n,o;
	int *z;
	z=&m;
	printf("address of m %d \n:",&m);
	printf("address of m %p \n:",&m);
	printf("z stores the value in addres %p \n",z);
	printf("z store the valur %d \n",*z);
	printf("add pf n %d \n",&n);
	printf("add pf o %d \n",&o);
}*/
//4
/*# include <stdio.h>
int main()
{
	int a=10;
	int b=12;
	int *c,*d;
	c=&a;
	d=&b;
	int sum=*(&a)+*(&b);
	printf("%d",sum);
}*/
//5
/*# include<stdio.h>
int add(int *a,int *b)
{
	int d=*a+*b;
	return d;
}
int main()
{
	int a=12;
	int b=12;
	int c=add(&a,&b);
	printf("%d",c);
}*/
//9
/*# include<stdio.h>
int main()
{
	
	int n=5,i;
	int *p;
	p=(int*)malloc(n*sizeof(int));
	for(i=0;i<n;i++)
	{
		scanf("%d",p+i);			//dynamic memory allocation................
		
	}
	for(i=0;i<n;i++)
	{
		printf("%d",p[i]);
	}
	
	for(i=0;i<n;i++)
	{
		if(*(p)<*(p+i))
		{
			*p=*(p+i);
		}
	}
	printf("\nmax is %d",*p);

}*/
# include<stdio.h>
int len(char *ar)
{
	int c=0;
	while(*ar!='\0')
	{
	c++;
	*ar++;
	}
	return c;
}
int main()
{
	char ahr[]="nithiya";
	int d=len(&ahr);
	printf("%d",d);
	
}

