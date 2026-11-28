#include<stdio.h>
void main()
{
	int a,b,c;
	printf("\n Enter any three numbers:\t");
	scanf("%d%d%d",&a,&b,&c);
	if(a>b && a>c)
    { 
    printf("\n Your max no=%d" ,a);
    }
    else if(b>a && b>c)
	{   
	printf("\n Your max no=%d" ,b);
	}
	else
	{
	printf("\n Your max no=%d" ,c);
	}
}


