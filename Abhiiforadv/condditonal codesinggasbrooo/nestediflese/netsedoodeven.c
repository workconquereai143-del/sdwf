#include<stdio.h>
void main()
{
	int a,b,c;
	printf("\nEnter your number:\t");
	scanf("%d",&a);
	if(a>0)
    { 
    printf("\n This number is positive");
    }
    else if(a<0)
	{   
	printf("\n This number is negative");
	}
	else
	{
		printf("\n This number is zero");
	}
}


