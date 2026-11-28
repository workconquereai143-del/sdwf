#include<stdio.h>
void main()
{
	int a,b,c;
    printf("\nEnter your numbers=");
    scanf("%d%d",&a,&b);
    c=a;
    a=b;
    b=c;
    printf("\nafter swap a=%d\tb=%d",a,b);
}
