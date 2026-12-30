#include <stdio.h>
int panding(int x);
int main(int argc, char *argv[])
{
    int x,y,a,b,c;

    printf("enter n:") ;
    scanf("%d",&x);
    switch(panding(x))
    {
	     case 1:printf("%d is a Narcissistic number.\n",x);break;
         case 0:printf("%d is not a Narcissistic number.\n",x);break;
    }
    
    return 0;
}

int panding(int x)
{	int a;
	a=(x/100)*(x/100)*(x/100)+((x%100)/10)*((x%100)/10)*((x%100)/10)+(x%10)*(x%10)*(x%10);
	return (a==x);
}