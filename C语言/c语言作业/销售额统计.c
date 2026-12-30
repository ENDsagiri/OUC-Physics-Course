#include<stdio.h>
int main(int argc,char *argv[])
{
	int i=1,j=1;
 	double id=0,g1,g2,g3,tot;
 	char name[10];
	 
 	for(i=1;;i++)
 	{
	 	printf("enter ID:");
	 	scanf("%lf",&id);
	 	if(id==-1)
	 		return 0;
 		else
 		{
	 	printf("enter name:");
	 	scanf("%s",&name);
	 	for(j=1;j<=3;j++)
	 	{
	 		printf("enter sales of goods%d:",j);
	 		switch(j)
	 		{
		 		case 1:scanf("%lf",&g1);break;
		 		case 2:scanf("%lf",&g2);break;
		 		case 3:scanf("%lf",&g3);break;
		 	}
	 	}
	 	tot=g1+g2+g3;
	 	printf("\n"); 
	 	printf("ID        NAME      GOOD1     GOOD2     GOOD3     TOTAL\n");
	 	printf("====      ====      =====     =====     =====     =====\n");
	 	printf("%-10.0f%-10s%-10.2f%-10.2f%-10.2f%-10.2f\n",id,name,g1,g2,g3,tot);
	 	printf("\n");
 		}
	 }
	 
	 return 0;
}