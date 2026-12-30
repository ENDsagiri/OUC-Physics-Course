#include<stdio.h>
int main(int argc,char *argv[])
{
	int i,k=1,j=0,p;
	unsigned int n,num[21]={1},newnum[21]={1};
	
 	printf("enter unsigned int n:");
 	scanf("%d",&n);
	
	if(n==0)
	{
		printf("new number is:0\n");
		return 0;
	}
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
		if(num[i]%2==0)
		{
			newnum[j]=num[i];
			j++;
		}
	}
	j=j-1;
	printf("new number is:");
	if(newnum[0]==0)
		j--;
	if(j<0)
		printf("0");
	for(i=0;i<=j;i++)
	{
		printf("%d",newnum[i]);
	}
	printf("\n");
	
	return 0;
}