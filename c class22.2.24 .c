#include<stdio.h>
int main()
/*{
	int a,sam=100000;
	for (a=1;a<=sam;a++)
	{
		if(a%2==0)
		{printf("%d ",a);
		}
	}
	return 0;
}*/
/*{
	int a,n=10,c=0;
	for(a=1;a<=n;a++)
	{if(a%2==0)
		{
			c=c+a;
		}
	}
	printf("%d",c);
	return 0;
}*/
/*{
	int num=121,temp=num,rev=0,rem;
	while(num!=0)
	{
		rem=num%10;
		rev=rev*10+rem;
		num=num/10;
	}
	printf("%d",rev);
	if (temp==rev)
	{printf("palindrome");
	}
	else
	printf("not a palindrome");
	return 0;
}*/
/*int num=121,dig=0,rem;
	while(num!=0)
	{
		rem=num%10;
		dig=dig+1;
		num=num/10;
	}
	printf("%d",dig);
	return 0;
}*/

{
	int num=121,dig=0,pd=1,rem;
	while(num!=0)
	{
		rem=num%10;
		dig=dig+1;
		pd=pd*rem;
		num=num/10;
	}
	printf("%d %d",pd ,dig);
return 0;
}


	
