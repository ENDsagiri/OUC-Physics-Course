#include<stdio.h>
int main(int argc,char *argv[])
{
	int a,base,i,mid=1,a2=0;
	char s[80];
	
	printf("input source data:");
	scanf("%s",&s);
	printf("input base(2/8/16):");
	scanf("%d",&base);
	
	switch(base)
	{
		case 2:
		{
			sscanf(s,"%d",&a);
			for(;a>=1;)
			{
				a2+=(a%10)*mid;
				a=a/10;
				mid=mid*2;
			}
			
			printf("output Decimal:%d\n",a2);
			break;
		}
		case 8:
		{
			sscanf(s,"%o",&a);
			printf("output Decimal:%d\n",a);
			break;
		}
		case 16:
		{
			sscanf(s,"%X",&a);
			printf("output Decimal:%d\n",a);
			break;
		}
	}
	
	return 0;
}