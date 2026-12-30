#include<stdio.h>
int main(int argc,char *argv[])
{
	int n,i,np;
	
	printf("enter n:");
	scanf("%d",&n);
	np=n/3+n%3/2;
	
	for(i=1;i<=n;i++)
	{
		if(i%3==1)
			printf("=====%d/%d=====\n",i/3+1,np);
		printf("%d\n",i);
	}
	
	return 0;
}