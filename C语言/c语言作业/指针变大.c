#include <stdio.h>
#include <string.h>
void upper(char *adds);
int main(int argc, char *argv[])
{
    char s[80];
    
    printf("enter string s:");
    gets(s);
    
    upper(s);  //µ÷ÓÃupperº¯Êı
    
    printf("string s is:%s\n",s);
    
    return 0;
} 

void upper(char *adds)
{
	int i;
	for(i=0;i<=strlen(adds)-1;i++)
	{
		if((*(adds+i)>='a')&&(*(adds+i)<='z'))
		{
			*(adds+i)+='A'-'a';
		}
	}
} 