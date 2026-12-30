#include<stdio.h>
int main(int argc,char *argv[])
{
	int i,j,k,sign,con=1,n=0;
	double res=1,sum=1,pi=1;
	char csign;
	
	printf("enter an odd number n:");
	scanf("%d",&k);
	
	for(;con<=1;)
	if(k<=0)
	{
		printf("enter an odd number n:");
		scanf("%d",&k);
	}
	else
	{
	switch(k%2)
	{
		case 0:{
			printf("enter an odd number n:");
			scanf("%d",&k);
			break;
		}
		
		case 1:{
			n=k/2+1;
			printf("PI=4*(1");
			for(i=2;i<=n;i++)
				{
					switch(i%2)
					{
						case 0:{sign=-1;csign='-';break;}
						case 1:{sign=1;csign='+';break;}
					}
					pi=pi+1/(double)(2*i-1)*sign;
					printf("%c1/%d",csign,2*i-1);
				} 
			printf(")=%.6f\n",4*pi);
			con=2;
			break;
			}
		}
		}
	
	return 0;
} 