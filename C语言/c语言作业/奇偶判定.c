#include <stdio.h>
int panding(int x);
int main(int argc, char *argv[])
{
    int x,y,a,b,c;

    printf("enter an integer:") ;
    scanf("%d",&x);
 	switch(panding(x)) 
	{
	     case 1:printf("%d is Odd number.\n",x);break;
         case 0:printf("%d is Even number.\n",x);break;
	}
	
    return 0;
}

int panding(int x)
{
	return (x%2);	
}