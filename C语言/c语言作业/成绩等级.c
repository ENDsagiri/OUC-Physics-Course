#include <stdio.h>
void out(int x);
int main(int argc, char *argv[])
{
    int x,y,a,b,c;

    printf("enter grade:") ;
    scanf("%d",&x);
  
 	out(x);
 
    return 0;
}

void out(int x)
{
	if (x>=0&&x<=100)
	if (x>=90&&x<=100)
	     printf("Excellent.\n");
	   else if (x>=80)
	     printf("Good\n");
       else if (x>=70)
         printf("Average\n");
       else if (x>=60)
         printf("Pass\n");
       else
         printf("Fail\n");
 	else
  		printf("Invalid input.\n");
}