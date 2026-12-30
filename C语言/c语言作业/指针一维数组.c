#include <stdio.h>
void input(int *adda0,int length);
void output(int *adda0,int length);
int main(int argc, char *argv[])
{
    int a[8];

    printf("enter array a:");
    input(a,8);
    
    printf("array a is:");      
    output(a,8);  //outputº¯Êıµ÷ÓÃ  

    return 0;
}

void input(int *adda0,int length)
{
	int i;
	for(i=0;i<=length-1;i++)
	{
		scanf("%d",adda0+i);
	}
}

void output(int *adda0,int length)
{
	int i;
	for(i=0;i<=length-1;i++)
	{
		printf("%-5d",*(adda0+i));
	}
	printf("\n"); 
}