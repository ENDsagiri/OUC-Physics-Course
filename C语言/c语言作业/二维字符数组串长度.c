#include<stdio.h>
int main(int argc,char *argv[])
{
	char s[5][30]={0};
	int len[5]={0},i,j;
	
	printf("input 5 strings:\n");
	for(i=0;i<=4;i++)
	{
		scanf("%s",&s[i]);
	} 
	
	for(i=0;i<=4;i++)
	{
		for(j=0;j<=29;j++)
		{
			if(s[i][j]!=0)
				len[i]++;
		}
	}
	
	printf("array len is:\n");
	for(i=0;i<=4;i++)
	{
		printf("%-5d",len[i]);
	}
	printf("\n");
	
	return 0;
}
