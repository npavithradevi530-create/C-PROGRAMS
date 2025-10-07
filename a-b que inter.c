#include<stdio.h>
int main()
{
	int a,b,n;
	scanf("%d %d",&a,&b);
	for(n=a;n<b;n++)
	{
		if((n<=9)&&(n>=0))
		{
		
		switch(n)
		{
			
			case 1:
				{printf("%d-one",n);
				break;
				}
				case 2:
				{printf("%d-two",n);
				break;
				}
				case 3:
				{printf("%d-three",n);
				break;
				}
				case 4:
				{printf("%d-four",n);
				break;
				}
				case 5:
				{printf("%d-five",n);
				break;
				}
				case 6:
				{printf("%d-six",n);
				break;
				}
				case 7:
				{printf("%d-seven",n);
				break;
				}
				case 8:
				{printf("%d-eight",n);
				break;
				}
				case 9:
				{printf("%d-nine",n);
				break;
				}
				default:
				
				{printf("%d-zero",n);
				break;
				}
	}
	}
	else
	{if(n%2==0)
	{
		printf("even");
		
	}
	else{
		printf("odd");
	}
	}}
	return 0;
}
