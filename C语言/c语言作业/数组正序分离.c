#include<stdio.h>
int main(int argc,char *argv[])
 {

 	int num[21]={0},i=0,k=1;
 	unsigned long long  int n,help=1;
 	
 	printf("enter a string:");
	scanf("%llu",&n);
	
	for(i=0;(k!=0)||(n>0);i++)                                                                    
	{
		num[i]=n%10;
		n=n/10;
		if(num[i]==0)
			k=0;
		else
			k=1;
	}
	i=i-2;

	for(i;i>=0;i--)
	{
		printf("%-3d",num[i]);
	}
	printf("\n");
	
	return 0;
 }