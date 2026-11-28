#include<stdio.h>
void main()
{
	int a,b,c,tot=0;
    float avg;
    printf("\nEnter three numbers");
    scanf("%d%d%d",&a,&b,&c);
    tot=a+b+c;
    avg=tot/3;
    printf("\ntotal=%d\tavg=%.2f",tot,avg);
}
