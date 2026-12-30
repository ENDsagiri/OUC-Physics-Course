#include <stdio.h>
#define M 3
#define N 4
void input(int a[][N]);
void fun(int a[][N],int *addb);
void output(int *addb);
int main(int argc, char *argv[])
{
    int a[M][N],b[M]={0},i,j;

    printf("input a(3*4):\n");
    input(a);

    fun(a,b);
    
    printf("The max value of every row is:\n") ;
    output(b);
    
    printf("\n");
    return 0;
}

void input(int a[][N]) 
{
	int i,*adda;
	adda=a[0];
	for(i=0;i<=11;i++)
	{
		scanf("%d",adda+i);
	}
}

void fun(int a[][N],int *addb)
{
	int i,*adda,j;
	adda=a[0];
	for(j=0;j<=2;j++)
	{
		for(i=0;i<=3;i++)
		{
			if(*(addb+j)<*(adda+i+4*j))
			{
				*(addb+j)=*(adda+i+4*j);
			}
		}
	}
}

void output(int *addb)
{
	int i;
	for(i=0;i<=2;i++)
	{
		printf("%-5d",*(addb+i));
	}
}