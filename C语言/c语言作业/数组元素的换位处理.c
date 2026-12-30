#include<stdio.h>
int main(int argc,char *argv[])
{
	int b[10]={0},a[10]={46,30,32,40,6,17,45,15,48,26};
	double pin;
	int i=0,j=0,k=5;
	
	for(i=0;i<=9;i++)
	{
		pin=pin+(double)a[i]/10;
	}

	for(i=0;i+j<14;i++)
	{
		if(a[i]<pin)
		{
			b[j]=a[i];
			j++;
		}
		else
		{
			b[k]=a[i];
			k++;
		}
	}
	
	printf("after operate:\n");
	for(i=0;i<=9;i++)
	{
		printf("%-3d",b[i]);
	}
	printf("\n");
	
	return 0;
}