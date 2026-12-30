#include<stdio.h>
int main(int argc,char *argv[])
 {
 	clearerr;
 	int num[11]={0},i,k=1;
 	unsigned n;
 	unsigned long long help=1;
 	
 	printf("enter unsigned int n:");
	scanf("%u",&n);
	
	for(i=0;(k!=0)||(n>=help);i++)
	{
		help=help*10;
		num[i]=n%help/(help/10);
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