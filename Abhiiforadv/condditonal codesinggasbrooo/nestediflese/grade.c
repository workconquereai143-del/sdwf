#include<stdio.h>
void main()
{
	char nm[10];
	int rno,m1,m2,m3,tot,avg;
	printf("\nStudent name:\t");
	scanf("%s",nm);
	printf("\nStudent rollno:\t");
	scanf("%d",&rno);	
	printf("\nMarks of three subjects:");
	scanf("%d%d%d",&m1,&m2,&m3);
	tot=m1+m2+m3;
	avg=tot/3;
	printf("\nTotal=%d\tAvg=%d",tot,avg);
	if(avg<35)
    { 
    printf("\nRemark=fail");
    }
    else if(avg>=35 && avg<60)
	{   
	printf("\nRemark=pass");
	}
	else if(avg>=60 && avg<70)
	{
		printf("\nRemark=destinction");
	}
	else
	{
		printf("\nRemark=Topper");
	}
}


