#include<stdio.h>
void main()
{
	char name[10];
	int a,b,c,tot=0;
	float avg ;
	printf("\nEnter your Name:\t");
	scanf("%s",name);
	printf("\nYour roll no. is=A37");
	printf("\nmarks in subject1=");
	scanf("%d",&a);
		printf("\nmarks in subject2=");
	scanf("%d",&b);
		printf("\nmarks in subject3=");
	scanf("%d",&c);
	tot=a+b+c;
	avg= tot/3;
	printf("\ntotal=%d\tavg=%.2f",tot,avg);
	printf("\n********student info **********");
	printf("\nName: %s", name);
	printf("\nRoll no:A37");
	printf("\nsub1: %d", a);
	printf("\nsub2: %d", b);
	printf("\nsub3: %d", c);
	printf("\ntot: %d", tot);
	printf("\navg: %.2f", avg);
}
