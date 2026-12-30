#include <stdio.h>
void out(int x);
int main(int argc, char *argv[])
{
    int x,y,a,b,c;

    printf("enter an integer[1,7]:") ;
    scanf("%d",&x);
    out(x);

    return 0;
}

void out(int x)
{
	switch(x)
    {
    	case 1:printf("Monday\n");break;
    	case 2:printf("Tuesday\n");break;
    	case 3:printf("Wendesday\n");break;
    	case 4:printf("Thursday\n");break;
    	case 5:printf("Friday\n");break;
    	case 6:printf("Saturday\n");break;
    	case 7:printf("Sunday\n");break;
    	default:printf("Invalid input.\n");
    }
}