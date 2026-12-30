#include <stdio.h>
#include <string.h>
void reverse(char *adda0,char *addb0);
int main(int argc, char *argv[])
{
    char a[80],b[80]={'\0'};
    
    printf("enter string a:");
    gets(a);
    
    reverse(a,b);  //调用reverse函数将串a逆向存储到数组b中
    
    printf("string b is:%s\n",b);
    
    return 0;
}

void reverse(char *adda0,char *addb0)
{
	int i;
	for(i=0;i<=strlen(adda0)-1;i++)
	{
		*(addb0+i)=*(adda0+strlen(adda0)-1-i);
	}
}