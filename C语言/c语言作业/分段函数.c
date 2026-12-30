#include <stdio.h>
void out(int x);
int main(int argc, char *argv[])
{
    int x,y,a,b,c;

    printf("enter x:") ;
    scanf("%d",&x);
 
	out(x);
 
    return 0;
}

void out(int x)
{
	if (x<0)
	     printf("y=-1\n");
       else if (x>0)
         printf("y=1\n");
       else
         printf("y=0\n");
}