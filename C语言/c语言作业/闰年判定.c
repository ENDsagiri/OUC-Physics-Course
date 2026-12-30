#include <stdio.h>
int panding(int x);
int main(int argc, char *argv[])
{
    int x,y,a,b,c;

    printf("enter a year:") ;
    scanf("%d",&x);
    if (panding(x))
	     printf("the year is leapyear.\n",x);
       else
         printf("the year is not leapyear.\n",x);
         
    return 0;
}

int panding(int x)
{
	return (x%400==0||(x%100!=0&&x%4==0));
}