#include<stdio.h>
void panding(int n);
void inandtest(int *);
int main(int argc,char *argv[])
{
	int input=0,*in;
	in=&input;
	
	inandtest(in);
	
	panding(input);
	
	return 0;
}

void inandtest(int *in)
{
	do
	{
		printf("enter n(n>=2):");
		scanf("%d",in);
	}
	while((*in)<2);
}

void panding(int n)
{
	int spe[114514]={0},i,j,k=5,p,bre=0,sum=1;
	spe[0]=1;
	spe[1]=2;
	spe[2]=3;
	spe[3]=5;
	spe[4]=7;
		
	if(n<=10)
		bre=1;
	p=(n==1)+(n==2)+(n==3)+(n==5)+(n==7);
	
	for(i=11;(i<=n)&&(k<=114514)&&(bre!=1);i++)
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
	if((k!=1145&&sum==0)||(p==1))
		printf("YES\n");
	else
		printf("NO\n");
}