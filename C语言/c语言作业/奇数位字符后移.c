#include<stdio.h>
int main(int argc,char *argv[])
{
	int i,sum=0,iM;
	char a[80]={0},mid;
	
	printf("input a:");
	scanf("%s",&a);
	
	for(i=0;i<=80;i++)
	{
		sum=sum+(a[i]!=0);
	}
	iM=sum-1;
	
	for(i=3;i<iM;i=i+2)
	{
		mid=a[i];
		a[i]=a[1];
		a[1]=mid;
	}
	
	printf("output a:");
	for(i=0;i<=iM;i++)
	{
		printf("%c",a[i]);
	}
	printf("\n");
	
	return 0;
}