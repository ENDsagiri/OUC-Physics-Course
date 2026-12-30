#include<stdio.h>
int main(int argc,char *argv[])
{
	int pmj=5,pwj=3,nmj,nwj,ncj,i,j;

	for(nmj=0;nmj<=20;nmj++)
	{
		for(nwj=0;nwj<=33;nwj++)
		{
			ncj=3*(100-pmj*nmj-pwj*nwj);
			if(nwj+nmj+ncj==100)
				printf("cock:%d hen:%d chicken:%d\n",nmj,nwj,ncj);
		}
	}
	return 0;
}