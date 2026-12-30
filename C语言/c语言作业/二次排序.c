#include<stdio.h>
int main(int argc,char *argv[])
{
	int a[3][4]={{5,4,7,6},{44,19,22,33},{15,3,8,12}},i,j,k,mid;
	
	printf("before sort:\n");
	for(i=0;i<=2;i++)
	{
		for(j=0;j<=3;j++)
		{
			printf("%-5d",a[i][j]);
		}
		printf("\n");
	} 
	
	for(i=0;i<=2;i++)
	{
		for(k=1;k<=3;k++)
		{
			for(j=0;j<=2;j++)
			{
				if(a[i][j]>=a[i][j+1])
				{
					mid=a[i][j+1];
					a[i][j+1]=a[i][j];
					a[i][j]=mid;
				}
			}
		}
	}
	
	printf("first sort:\n");
	for(i=0;i<=2;i++)
	{
		for(j=0;j<=3;j++)
		{
			printf("%-5d",a[i][j]);
		}
		printf("\n");
	} 
	
	for(j=0;j<=3;j++)
	{
		for(k=1;k<=2;k++)
		{
			for(i=0;i<=1;i++)
			{
				if(a[i][j]>=a[i+1][j])
				{
					mid=a[i+1][j];
					a[i+1][j]=a[i][j];
					a[i][j]=mid;
				}
			}
		}
	}
	
	printf("second sort:\n");
	for(i=0;i<=2;i++)
	{
		for(j=0;j<=3;j++)
		{
			printf("%-5d",a[i][j]);
		}
		printf("\n");
	} 
	
	return 0;
}