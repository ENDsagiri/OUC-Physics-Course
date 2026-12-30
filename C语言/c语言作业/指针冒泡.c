#include <stdio.h>
void input(int *adda,int length);
void bubble(int *adda,int length);
void output(int *adda,int length);
int main(int argc, char *argv[])
{
    int a[6];

    printf("enter array a:");
    input(a,6);  //input函数调用
    
    bubble(a,6);  //bubble函数调用

    printf("after sort:");
    output(a,6);  //output函数调用
    return 0;
}

void input(int *adda,int length)
{
	int i;
	for(i=0;i<=length-1;i++)
	{
		scanf("%d",adda+i);
	}
} 

void bubble(int *adda,int length)
{
	int i,j,mid;
	for(i=0;i<=length-1;i++)
	{
		for(j=0;j<=length-2;j++)
		{
			if(*(adda+j)>*(adda+j+1))
			{
				mid=*(adda+j+1);
				*(adda+j+1)=*(adda+j);
				*(adda+j)=mid;
			}
		}
	}
}

void output(int *adda,int length)
{
	int i;
	for(i=0;i<=length-1;i++)
	{
		printf("%-5d",*(adda+i));
	}
	printf("\n");
}