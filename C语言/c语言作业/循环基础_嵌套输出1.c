#include<stdio.h>
void putout(int i);
void putout2(int i);
int main(int argc,char *argv[])
{
	int i=1,row,sort; 
	
	printf("input row numbers:");
	scanf("%d",&row);
	printf("input sort number:");
	scanf(" %d",&sort);
	
	switch(sort)
	{
		case 1:putout(row);break;
		case 2:putout2(row);break;
	}
	
	return 0;
} 

void putout(int x)
{
	int i,j;
	for(i=1;i<=x;i++)
	{
		for(j=1;j<=10;j++)
			{
				printf("%-5d",j);
			}
		printf("\n");
	}
} 

void putout2(int x)
{
	int i,j;
	for(i=1;i<=x;i++)
	{
		for(j=10;j>=1;j--)
			{
				printf("%-5d",j);
			}
		printf("\n");
	}
} 