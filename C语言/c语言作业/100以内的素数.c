#include<stdio.h>
int main(int argc,char *argv[])
{
	int n=0,spe[100]={0},i,j,k=5,p,bre=0,sum,o=0;
	char con;
	spe[0]=1;
	spe[1]=2;
	spe[2]=3;
	spe[3]=5;
	spe[4]=7;
	
	for(i=11;(i<=100)&&(k<=100)&&(bre!=1);i++)
	{
		sum=0;
		for(j=1;j<=k-1;j++)
		{
			sum=sum+((i%spe[j])==0);
		}
		if(sum==0)
		{
			spe[k]=i;
			k++;
		}	
	}
	
	for(i=1;i<=k-1;i++)
	{
		printf("%-5d",spe[i]);
		if(i%10==0&&i!=0)
			printf("\n");
	}
	printf("\n");
	 
	return 0;
}