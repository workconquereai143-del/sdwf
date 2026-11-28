#include<stdio.h>
void main ()
{
	int a[5],i;
	a[0]=1;
	a[1]=2;
	a[2]=3;
	a[3]=4;
	a[4]=5;
	for (i=0; i<=4; i++)
	{
		printf("\n %d",a[i]);
	}
	printf("\n");
	int b[5]={2,33,4,5,88},c;
	for (c=0; c<=4; c++)
	{
		printf("\n %d",b[c]);
	}
}
