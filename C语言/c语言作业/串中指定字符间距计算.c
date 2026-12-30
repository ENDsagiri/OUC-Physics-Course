#include<stdio.h>
int main(int argc,char *argv[])
{
	int i,start,end=0,sum=0,iM,num=0;
	char a[80],goal;
	
	printf("enter a string:");
	scanf("%[^\n]s",&a);
	printf("enter key:");
	scanf(" %c",&goal);
	
	for(i=0;i<=80;i++)
	{
		sum+=(a[i]!=0);
	}
	iM=sum-1;
	
	for(i=0;i<=iM;i++)
	{
		if(a[i]==goal&&num==0)
		{
			start=i;
			end=i;
			num++;
		}
		else if(a[i]==goal&&num!=0)
		{
			end=i;
		}
	}
	
	if(num==0)
		printf("no found.\n");
	else
		printf("len=%d\n",end-start);

	return 0;
}