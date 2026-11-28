#include<stdio.h>
void main()
{
	char ch;
    printf("\nEnter character:");
    scanf("%c",&ch);
	if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'||ch=='A')
    { 
    printf("\n Your given character %c is vowel",ch);
    }
    else
	{   
	printf("\n Your given character %c is consonant",ch);
	}
}
 
