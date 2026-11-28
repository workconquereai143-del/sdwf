#include<stdio.h>
void main()
{
int a[3][2][3],i,j,k;
printf("\nEnter any 18 elements:\t");
for(i=0;i<=2;i++)
     {
        for(j=0;j<=1;j++)
       {
          for(k=0;k<=2;k++)
         {
            scanf("%d",&a[i][j][k]);
         }
    }
 }
        for(i=0;i<=2;i++)
            {
               for(j=0;j<=1;j++)
                 {
                   for(k=0;k<=2;k++)
                      {
                         printf("%d\t",a[i][j][k]);
                  }
                      printf("\n");
                }
                      printf("\n");
            }
        }

