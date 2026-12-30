#include<stdio.h>
char* reset(char input[],char goal,char aim);
int main(int argc,char *argv[])
{
	char in[100]={0},goal,aim,output[100];
	int i,k=0;
	
	printf("enter a string:");
	scanf("%[^\n]s",&in);
	printf("enter a searching character:");
	scanf(" %c",&goal);
	printf("enter a displaying character:");
	scanf(" %c",&aim);
	
	for(i=0;i<=99;i++)
	{
		output[i]=in[i];
	}
	
	for(i=0;i<=99;i++)
	{
		in[i]=reset(in,goal,aim)[i];
	}
	
	for(i=0;i<=99;i++)
	{
		k=k+(output[i]==in[i]);
	}
	
	if(k==100)
		printf("no display!\n");
	else
		printf("%s\n",in);
	
	return 0;
}

char* reset(char input[],char goal,char aim)
{
	int i;
	
	for(i=0;i<=99;i++)
	{
		if(input[i]==goal)
		{
			input[i]=aim;
		}
	}
	
	return input;
}