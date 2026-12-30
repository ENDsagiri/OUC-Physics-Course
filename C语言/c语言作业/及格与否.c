#include <stdio.h>
int main(int argc, char *argv[])
{	void passorno(int x);
    int grade;

    printf("enter grade[0,100]:");
   	scanf("%d",&grade);
    passorno(grade);
    return 0;
}

void passorno(int x)
{
    if (x>=60)
	     printf("PASS.\n");
	   else
	     printf("NO PASS.\n");
}