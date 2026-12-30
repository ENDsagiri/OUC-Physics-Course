#include<stdio.h>
int main(int argc,char *argv[])
{
	int i,j,k;
	char s[5][30],mid; 
	
	printf("input 5 strings:\n");
	for(i=0;i<=4;i++)
	{
		scanf("%s",&s[i]);
	}
	
	for(k=1;k<=4;k++)
	{
		for(i=0;i<=3;i++)
		{
			if(s[i][0]>=s[i+1][0])
			{
				for(j=0;j<=29;j++)
				{
					mid=s[i+1][j];
					s[i+1][j]=s[i][j];
					s[i][j]=mid;
				}
			}
		}
	}
	
	printf("after sort:\n");
	for(i=0;i<=4;i++)
	{
		printf("%s\n",s[i]);
	}
	
	return 0;
}