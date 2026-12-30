#include<stdio.h>
int main(int argc,char *argv[])
{
	char a[5][80]={0};
	int i,iM,j;
	
	printf("input a:\n");
	scanf("%s",&a);
	
	for(i=0;;i++)
	{
		if(((a[0][i]==a[1][i])&&(a[1][i]==a[2][i]))&&((a[3][i]==a[2][i])&&(a[3][i]==a[4][i])))
			break;
	}
	i--;
	iM=i;
	
	for(i=0;i<=iM;i++)
	{
		for(j=0;j<=4;j++)
		{
			if(a[j][i]==0)
				a[j][i]='*';
		}
	}
	
	printf("output a:\n");
	for(j=0;j<=4;j++)
	{
		for(i=0;i<=iM;i++)
		{
			printf("%c",a[j][i]);
		}
		printf("\n");
	}
	
	return 0;
}