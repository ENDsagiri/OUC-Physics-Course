#include<stdio.h>
int main(int argc,char *argv[])
{
	char s[21]={0};
	int r[21]={0},i,j;
	
	printf("enter a string:");
	for(i=1;i<=20;i++)
	{
		scanf("%c",&s[i]);
		if((s[i]=='\n')||(s[i]==0))
		{
			i--;
			break;
		}
	}
	for(j=1;j<=i;j++)
	{
		r[j]=s[j]-48;
	}
	for(i;i>=1;i--)
	{
		printf("%-3d",r[i]);
	}
	printf("\n");
	
	return 0;
}