#include<stdio.h>
int main(int argc,char *argv[])
{
	int i,np,help=1,num=1;
	unsigned n;
	
	printf("enter unsigned int n:");
	scanf("%u",&n);
	
	for(;num!=0;)
	{
		help=help*10;
		num=n%help/(help/10);
		if(num!=0)
			printf("%3d",num);
	}
	printf("\n");	
 
	return 0;
}