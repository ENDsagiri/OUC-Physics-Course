#include<stdio.h>
int main(int argc,char *argv[])
{
	int sum=0,jM,i,iM,num[10]={0},j=0,n=0;
	double k=1;
	char a[80]={0},b[80],find,s[6]={'G','B','A','C','R','K'};

	printf("enter a sentence:");
	scanf("%[^\n]s ",&a);
	
	for(i=0;i<=80;i++)
	{
		sum=sum+(a[i]!=0);
	}	
	iM=sum-1;
	
	for(i=0;i<=iM;i++)
	{
		if((a[i]<'A'||a[i]>'Z')&&(a[i]<'a'||a[i]>'z')&&j==1)
			{
				n++;
				j=0;
			}
		else if((a[i]>='A'&&a[i]<='Z')||(a[i]>='a'&&a[i]<='z')&&j==0)
			j=1;
	}
	
	printf("n=%d\n",n);

	return 0;
} 


