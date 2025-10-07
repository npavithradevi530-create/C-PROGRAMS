#include <stdio.h>
int main()
{
	int choice;
	int c=1;
	while(c==1)
	{
		printf("1.red\n 2.green\m3.orange\4signal prob");
		printf("enter your chioce");
		scanf("%d",&choice);
		switch(choice)
		{
			case 1:
				{
					printf("please stop");
					break;
				}
				case 2:
					{
						printf("you can move");
					}
				case 3:
					{
						printf("please hold and observe the next signal");
						break;
					}
				case 4:
				{
					printf("signal system not working you are requested to look for the traficc police instruction");
					break;
						}
						default:
						{
							printf("enter valid choice");
							c=0;
							break;
								}		}
		
	}
}
