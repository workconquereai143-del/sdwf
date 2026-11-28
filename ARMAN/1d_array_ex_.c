#include<stdio.h>
void main ()
{
	int a[5],i,tot=0;
	printf("\n enter five nos");
	
	for (i=0; i<=4; i++)
	{
		scanf("%d",&a[i]);
	}
	for (i=0; i<=4; i++)
	{
		printf("\n %d",a[i]);
		tot=tot+a[i];
	}
	printf("\n tot=%d",tot);
}
