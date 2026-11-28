#include<stdio.h>
void main()
{
int no, rem=0, res=0;
printf("\nEnter any Number:\t");
 scanf("%d",&no);
 while(no>0)
     {
     	rem=no%10;
        res=res+rem;
        no=no/10;
}
         printf("\nSum of digit=%d",res);
     }
