#include<stdio.h>
int main(int argc,char *argv[])
{
	int a[3][4],b[3]={0},i,j;
	
	printf("input a(3*4):\n");
	for(i=0;i<=2;i++)
	{
		for(j=0;j<=3;j++)
		{
			scanf(" %d",&a[i][j]);
		}
	}
	
	for(i=0;i<=2;i++)
	{
		for(j=0;j<=3;j++)
		{
			if(a[i][j]>=b[i])
				b[i]=a[i][j];
		}
	}
	
	printf("The max value of every row is:\n");
	for(i=0;i<=2;i++)
	{
		printf("%-5d",b[i]);
	}
	printf("\n");
	
	return 0;
}