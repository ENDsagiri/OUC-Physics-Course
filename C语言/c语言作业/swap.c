#include <stdio.h>
int max(int x,int y);
int min(int x,int y);
int main(int argc, char *argv[])
{
    int x,y,a,b,c;

    printf("enter two integers:") ;
    scanf("%d %d",&x,&y);
	
	a=min(x,y);
	b=max(x,y);
	
	printf("%d,%d",a,b);
         
    return 0;
}

int max(int x,int y)
{	int max;
	if(x>y)
		max=x;
	else
		max=y;
	return max;
}

int min(int x,int y)
{	int min;
	if(x>y)
		min=y;
	else
		min=x;
	return min;
}