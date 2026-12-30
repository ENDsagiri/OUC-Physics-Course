#include <stdio.h>
#include <string.h>
void input(char s[][30],int n);
void fun(char s[][30],int n,int *adda);
void output(int *adda,int n);
int main(int argc, char *argv[])
{
    char s[5][30]={'\0'};
    int a[5];

    printf("input 5 strings:\n");
    input(s,5);   //调用input函数

    fun(s,5,a) ;    //调用fun函数
    
    printf("\narray len is:\n");
    output(a,5); //调用output函数
    return 0;
}

void input(char s[][30],int n)
{
	int i,j;
	char *adds;
	adds=s[0];
	for(i=0;i<n;i++)
	{
		char mid[30]={0};
		gets(mid);
		for(j=0;j<strlen(mid);j++)
		{
			*(adds+j+30*i)=mid[j];
			if(mid[j]=='\n')
				break;
		}
	}
} 

void fun(char s[][30],int n,int *adda)
{
	int i;
	char *adds;
	adds=s[0];
	for(i=0;i<n;i++)
	{
		*(adda+i)=strlen(adds+30*i);
	}
} 

void output(int *adda,int n)
{
	int i;
	for(i=0;i<n;i++)
	{
		printf("%-5d",*(adda+i));
	}
}