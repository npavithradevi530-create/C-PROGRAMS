#include <stdio.h>
int main()
{
	int n,on,rem,result,c;
	printf("amstrong no between 100 to 999 are\n");
	for(n=100;n<999;n++)
	{
		on=n;
		result=0;
		while(on!=0)
		{
			rem=on%10;
			c=rem*rem*rem;
			result+=c;
			on=on/10;
			
		}
		if(result==n)
		{
			printf("%d\n",result);
		}
	}

}
	
    
