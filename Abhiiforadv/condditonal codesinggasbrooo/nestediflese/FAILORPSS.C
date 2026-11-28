#include<stdio.h>
void main()
{
	char nm[10];
	int rno,m1,m2,m3,tot,avg;
	
	printf("\nEnter your name:\t");
	scanf("%s",nm);
	printf("\nEnter your rollno:\t");
	scanf("%d",rno);
	printf("\nEnter marks for three subs");
	scanf("%d%d%d",&m1,&m2,&m3);
	tot=m1+m2+m3;
	avg=tot/3;
	printf("\ntotal=%d\tavg=%d",tot,avg);
	if(avg<35)
    { 
    printf("\nremark=fail");
    }
    else if(avg>=60 && avg<70)
	{   
	printf("\nremark=pass&");
	}
	else if(avg>=70 && avg<90)
	{
		printf("\nremark=destinction");
	}
	else (avg>=90)
	{
		printf("\nremark=Topper");
	}
}


