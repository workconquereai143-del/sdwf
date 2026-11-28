#include<stdio.h>
int main()
{
int a[5],i,tot=0;
printf("\n Enter any five numbers:\t");
for(i=0;i<=4;i++,tot)
{
	scanf("%d",&a[i]);
	tot=tot+a[i];
}
		printf("\nTotal=%d",tot);
}


