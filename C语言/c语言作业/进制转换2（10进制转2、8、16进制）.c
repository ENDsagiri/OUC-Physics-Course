#include<stdio.h>
int main(int argc,char *argv[])
{
	int a=-1,base,two[80],i;
	
	for(;(a<0)||(a>65535);)
	{
		printf("enter Decimal n[0-65535]:");
		scanf("%d",&a);
	}
		printf("enter base(2/8/16):");
		scanf(" %d",&base);
	
	switch(base)
	{
		case 8:printf("after convert %d system:%o\n",base,a);break;
		case 16:printf("after convert %d system:%X\n",base,a);break;
		case 2:
		{
			for(i=0;a>=1;i++)
			{
				two[i]=a%2;
				a=a/2;
			}
			i--;
			printf("after convert %d system:",base);
			for(i;i>=0;i--)
			{
				printf("%d",two[i]);
			}
			printf("\n");
			break;
		}
	}
	
	return 0;
}