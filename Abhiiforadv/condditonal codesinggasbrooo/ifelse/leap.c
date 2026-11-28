#include<stdio.h>
void main()
{
	int num;
	printf("\nEnter year:\t");
	scanf("%d",&num);
	if(num%4==0)
    { 
    printf("\n congrats you are in leap year");
    }
    else
	{   
	printf("\n ohh your year is normal");
	}
}

