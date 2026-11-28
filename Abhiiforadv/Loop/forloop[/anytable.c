#include<stdio.h>
void main()
{
int i,no,res,tot=0;
printf("Enter any Number:");
scanf("%d",&no);
for(i=1;i<=10;i++)
{
res=no*i;
printf("\n%d",res);
tot=tot+res;
}
printf("\nThe total is %d",tot);
}
