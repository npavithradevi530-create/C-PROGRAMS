#include<stdio.h>
int main()
{
   float a, b;
   int choice;
   printf("Enter choice: 1.Addition 2.Subtraction 3.Multiplication 4.Division 5.square of a number=a is base value  &b is power value\n");
   scanf("%d", &choice);
   printf("enter a");
   scanf(" %f",&a);
   printf("\nenter b");
   scanf("%f",&b);
   switch(choice)
    {
      case 1:{
		
	  
	
	  printf("Result: %f", a + b);
         break;
     }
      case 2:
	  {
	    printf("Result: %f", a - b);
         break;
     }
      case 3: 
	  {
	  printf("Result: %f", a * b);
         break;}
      case 4: if(b != 0)
      {
	  
                 printf("Result: %f", (float)a / b);}
              else
                {
				
				 printf("Error! Division by zero not possible.");
         		break;
				}
	   case 5:{
		
	int i, c;
	for(i=1;i<=b;i+=1)
	{
		c=c*a;
		
	}
	 printf("%d",c);
	 break;}
	
      default:{
		 printf("Error! Invalid choice.");
         break;}
    }
		   return 0;
}
