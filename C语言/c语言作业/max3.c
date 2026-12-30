#include <stdio.h>
int main(int argc, char *argv[])
{	int max(int a,int b,int c);
    int a,b,c;

    printf("enter a b c:") ;
    scanf("%d %d %d",&a,&b,&c);
    
    printf("max is %d\n",max(a,b,c));
         
    return 0;
}

int max(int a,int b,int c)
{	int putin(int a,int max);
	int max=0;
	max=putin(a,max);
	max=putin(b,max);
	max=putin(c,max);
	return max;
}

int putin(int a,int max)
{
	if(a>max)
		max=a;
	return max;
}