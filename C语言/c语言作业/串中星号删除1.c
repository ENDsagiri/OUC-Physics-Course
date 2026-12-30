#include<stdio.h>
int main(int argc,char *argv[])
{
	char a[80]={0};
	int k=0,i,del[80]={0},n;
	
	printf("enter a:");
	scanf("%s",&a);
	
	for(i=1;i<=79;i++)
	{
		if((a[i]=='*')&&(a[i]==a[i-1]))
		{
			del[k]=i;
			k++;
		}
	}
	n=k-1;
	
	for(i=0;i<=n;i++)
	{
		a[del[i]]=0;
	}
	k=0;
	
	for(i=0;i<=79;i++)
	{
		if(a[i]!=0)
		{
			if(i!=k)
			{
				a[k]=a[i];
				a[i]=0;
			}
			k++;
		}
	} 
	
	printf("after delete:%s\n",a);
	
	return 0;
}