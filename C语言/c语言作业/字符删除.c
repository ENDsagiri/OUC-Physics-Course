#include<stdio.h>
char* reset(char input[],char del);
int main(int argc,char *argv[])
{
	char input[100]={0},del,output[100]={0};
	int i;
	
	printf("enter a string:");
	scanf("%[^\n]s",&input);
	printf("enter delete character:");
	scanf(" %c",&del);
	
	for(i=0;i<=99;i++)
	{
		output[i]=reset(input,del)[i];
	}
	
		printf("%s\n",output);
	
	return 0;
} 

char* reset(char input[],char del)
{
	char output[100]={0};
	int i,k=1;
	
	output[0]=input[0]; 
	for(i=1;i<=99;i++)
	{
		if(((input[i]==del)&&(input[i]!=input[i-1]))||(input[i]!=del))
		{
			output[k]=input[i];
			k++;
		}
	}
	
	for(i=0;i<=99;i++)
	{
		input[i]=output[i];
	}
	
	return input;
}