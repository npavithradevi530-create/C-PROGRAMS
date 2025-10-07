# include<stdio.h>
struct student
{
	char name[100];
	float mark[5],total,avg;
	int rollno;
	char grade;

}ads[5];
char grade(float avg)
{
	if (avg>90)
		return 'o';
	else if (avg<=90 && avg>80)
		return 'A';
	else if (avg<=80 && avg>70)
		return 'B';
	else if (avg<=70 && avg >60)
		return 'C';
	else if(avg<=60 && avg> 50)
		return 'D';
	else
		return 'F';
}
void call_read()
{
	int i,j;
	char ch;
	for(i=0;i<5;i++)
	{
	
		printf("enter name");
		gets(ads[i].name);
		printf("enter roll no");
		scanf("%d",&ads[i].rollno);
		printf("enter marh for coresponding structure");
		ads[i].total=0;
		for(j=0;j<5;j++)
		{
			scanf("%f",&ads[i].mark[j]);
			ads[i].total+=ads[i].mark[j];
		}
		ads[i].avg=ads[i].total/5.0;
		ads[i].grade=grade(ads[i].avg);
		scanf("%c",&ch);
	}
}
void display()
{	int i,j;
	for(i=0;i<5;i++)
	{
		printf("NAME 	 :%s\n",ads[i].name);
		printf("roll no  :%d",ads[i].rollno);
		for(j=0;j<5;j++)
		{
			printf("mark[%d]  :%f\n",j,ads[i].mark[j]);}
		printf("TOTAL   : %f\n",ads[i].total);
		printf("average : %f",ads[i].avg);
		printf("GRADE   : %c\n",ads[i].grade);
		
		
		
	}
}
int main()
{
	call_read();
	display();
}

