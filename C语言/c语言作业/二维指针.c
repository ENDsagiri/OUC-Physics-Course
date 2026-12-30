#include <stdio.h>
void input(int a[][4],int leny,int lenx);
void output(int a[][4],int leny,int lenx);
int main(int argc, char *argv[])
{
    int a[3][4];
    
    printf("input a(3*4):\n");
    input(a,3,4);  //调用input函数
    
    printf("output a(3*4):\n");
    output(a,3,4); //调用output函数    


    return 0;
}

void input(int a[][4],int leny,int lenx)
{
	int i,*adda;
	adda=a[0];
	for(i=0;i<lenx*leny;i++)
	{
		scanf("%d",adda+i);
	} 
}

void output(int a[][4],int leny,int lenx)
{
	int i,*adda;
	adda=a[0];
	for(i=0;i<lenx*leny;i++)
	{
		printf("%-5d",*(adda+i));
		if(i%lenx==3)
			printf("\n");
	}
}