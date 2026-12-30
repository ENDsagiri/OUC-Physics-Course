#include<stdio.h>
int main(int argc,char *argv[])
{
	int i=1,a,x=1,j,k,s1=0,s2=0,s3=0;
	unsigned long long int sum=1;
	float aver;
	char in;
	
	for(i=1;in!=10;i++)
		{
			scanf("%c",&in);
			if((in>=48)&&(in<=57))
				s1++;
			else if(((in>=65)&&(in<=90))||((in>=97)&&(in<=122)))
				s2++;
			else
				s3++;
		}
	s3=s3-1;
	printf("s1=%d,s2=%d,s3=%d\n",s1,s2,s3);
	
	return 0;
} 
