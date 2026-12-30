#include<stdio.h>
void output(int ng,int nr);
void output(int ng,int nr);
int main(int argc,char *argv[])
{
	int ng,nr,sort;

	printf("input group numbers:");
	scanf("%d",&ng);
	printf("input row numbers:");
	scanf("%d",&nr);
	printf("input sort number:");
	scanf("%d",&sort);
	
	switch(sort)
	{
		case 1:output(ng,nr);break;
		case 2:output2(ng,nr);break;
	}
	
	return 0;
} 

void output(int ng,int nr)
{
	int i,j,k;
	for(k=1;k<=ng;k++)
	{
		for(i=1;i<=nr;i++)
		{
			for(j=1;j<=10;j++)
			{
				printf("%-5d",j);
			}
			printf("\n");
		}
		printf("\n");
	}
}

void output2(int ng,int nr)
{
	int i,j,k;
	for(k=1;k<=ng;k++)
	{
		for(i=1;i<=nr;i++)
		{
			for(j=10;j>=1;j--)
			{
				printf("%-5d",j);
			}
			printf("\n");
		}
		printf("\n");
	}
}