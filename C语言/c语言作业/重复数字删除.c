#include<stdio.h>
int main(int argc,char *argv[])
{
	int a[18]={1,1,2,2,2,3,4,4,5,6,6,6,6,7,7,8,9,9},b[18]={0};
	int i,j=0;
	
	for(i=0;i<=17;i++)
	{
		if(a[i]==a[i-1])
			;
		else
		{
			b[j]=a[i];
			j++;
		}
	}
	j--;
	
	printf("after delete:");
	for(i=0;i<=j;i++)
	{
		printf("%-3d",b[i]);
	}
	printf("\n");
	
	return 0;
}