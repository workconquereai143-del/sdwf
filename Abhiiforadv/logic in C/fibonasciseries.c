#include<stdio.h>
void  main()
{
int i=1,a=0,b=1,res;
printf("\n%d",a);
printf("\n%d",b);
do
{
	res=a+b; 
	printf("\n%d",res);
	a=b;
	b=res;
	i++;

}
 while(i<=8);
}
