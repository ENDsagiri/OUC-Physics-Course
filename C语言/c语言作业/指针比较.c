#include <stdio.h>
void compare(char *adda,char *addb,char *addc);
int main(int argc, char *argv[])
{
    char a[80]={0},b[80]={0},c[80]={'\0'};
    int i;
    
    printf("input string a:");
    gets(a);
    printf("input string b:");
    gets(b);
    
    compare(a,b,c);   //º¯Êıµ÷ÓÃ
    
    printf("the result is:%s\n",c);

    return 0;
}

void compare(char *adda,char *addb,char *addc)
{
	int i;
	for(i=0;i<=79;i++)
	{
		if((*(adda+i)>*(addb+i))&&(*(adda+i)!='\n'))
			*(addc+i)= *(adda+i);
		else
			*(addc+i)= *(addb+i);
		if (adda[i] == '\0' && addb[i] == '\0')
            break;
	} 
}