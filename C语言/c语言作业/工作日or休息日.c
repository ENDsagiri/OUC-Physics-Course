#include <stdio.h>
void out(x);
int main(int argc, char *argv[])
{
    int x,y,a,b,c;

    printf("enter an integer[1,7]:") ;
    scanf("%d",&x);
 
	out(x);

    return 0;
}

void out(x)
{
	if (x>=1&&x<=5)
	     printf("workday.\n");
	   else if (x==6||x==7)
	     printf("day off.\n");
       else
         printf("Invalid input.\n");
}