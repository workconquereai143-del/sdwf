#include<stdio.h>
void main()
{
int a[5],i,max;
printf("\n Enter any five numbers:\t");
for(i=0;i<=4;i++)
{
scanf("%d",&a[i]);
}
max=a[0];
for(i=1;i<=4;i++)
{
if(a[i]>max)
{
max=a[i];
}
}
printf("\nMax\nno.=%d",max);
}

