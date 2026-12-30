#include<stdio.h>
int main(int argc,char *argv[])
{
	int i,j;
	double a[4][6]={{1,1,3,3,4,0},{2,2,4,4,1,0},{3,3,4,4,5,0},{0,0,0,0,0,0}}; 
	
	printf("before operate,array a is:\n");
	for(i=0;i<=3;i++)
	{
		for(j=0;j<=5;j++)
		{
			printf("%-7.1lf",a[i][j]);
		}
		printf("\n");
	}

	for(i=0;i<=2;i++)
	{
		for(j=0;j<=4;j++)
		{
			a[i][5]=a[i][5]+a[i][j]/5;
		}
	}
	
	for(j=0;j<=4;j++)
	{
		for(i=0;i<=2;i++)
		{
			a[3][j]=a[3][j]+a[i][j]/3;
		}
	}
	
	printf("after operate,array a is:\n");
	for(i=0;i<=3;i++)
	{
		for(j=0;j<=5;j++)
		{
			printf("%-7.1lf",a[i][j]);
		}
		printf("\n");
	}
	
	return 0;
}
 