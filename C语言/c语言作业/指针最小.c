#include <stdio.h>
void input(int *adda,int length);
int* fmin(int *adda,int length);
int main(int argc, char *argv[])
{
    int a[6],*ploc;  //ploc存放最小值的地址

    printf("enter array a:");
    input(a,6);     //调用input函数进行数组a的输入


    ploc=fmin(a,6);  //调用fmin函数找出a中的最小值返回其地址

    printf("min=a[%d]=%d\n",ploc-a,*ploc);

    return 0;
}

void input(int *adda,int length)
{
	int i;
	for(i=0;i<length;i++)
	{
		scanf("%d",adda+i);
	}
} 

int* fmin(int *adda,int length)
{
	int i,*min;
	min=adda;
	for(i=0;i<length;i++)
	{
		if(*min>=*(adda+i))
			min=adda+i;
	}
	
	return min;
}