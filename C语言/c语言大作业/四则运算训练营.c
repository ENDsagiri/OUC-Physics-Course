#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int tsuzukidesuka(); 
void mainpage();
void kongge(int n);
void study(int n,int sortandres[5][3]);
void finalresult(int all[4][2]);
int main(int argc,char *argv[])
{
	int option=1,panding=1,all[4][2]={0},i;
	int sortandres[5][3];
	
	while(option!=0)
	{
		mainpage();
		do
		{
			printf("\n");
			kongge(8);
			printf("请输入功能号:");
			scanf("%d",&option);
		}
		while((option!=0)&&(option!=1)&&(option!=2));
		
		do
		{
			switch(option)
			{
				case 1:study(10,sortandres);panding=tsuzukidesuka();break;
				case 2:study(20,sortandres);panding=tsuzukidesuka();break;
				case 0:panding=0;break;
			}
			
			if(option!=0)
			{
				for(i=0;i<=4;i++)
				{
					switch(sortandres[i][0])
					{
						case 0:
						{
							all[0][0]++;
							switch(sortandres[i][2])
							{
								case 1:all[0][1]++;break;
							}
							break;
						}
						case 1:
						{
							all[1][0]++;
							switch(sortandres[i][2])
							{
								case 1:all[1][1]++;break;
							}
							break;
						}
						case 2:
						{
							all[2][0]++;
							switch(sortandres[i][2])
							{
								case 1:all[2][1]++;break;
							}
							break;
						}
						case 3:
						{
							all[3][0]++;
							switch(sortandres[i][2])
							{
								case 1:all[3][1]++;break;
							}
							break;
						}
					}
				}
			}
		}
		while(panding);
	} 
	
	finalresult(all);
	
	return 0;
}

void mainpage()
{
	system("cls");
	kongge(16);
	printf("***********************************************\n");
	kongge(16);
	printf("*");
	kongge(45);
	printf("*\n");
	kongge(16);
	printf("*       欢迎进入《四则运算训练营》1.0版       *\n");
	kongge(16);
	printf("*");
	kongge(45);
	printf("*\n");
	kongge(16);
	printf("***********************************************\n\n");
	kongge(24);
	printf("1. 10以内的四则运算\n");
	kongge(24);
	printf("2. 20以内的四则运算\n");
	kongge(24);
	printf("0. 退出\n\n\n");
	kongge(8);
	printf("说明：  (1)该版本所使用的统计数组为二维数组\n");
	kongge(16);
	printf("(2)训练设置每5个题一组,每组题做完后会显示本组的正确率。\n");
	kongge(16);
	printf("(3)选择退出时会显示本次训练的统计信息。\n");
	kongge(8);
	printf("===========================================================\n");
}

void study(int n,int sortandres[5][3])
{
	system("cls");
	srand(time(NULL));
	
	int i,base[10]={0},result,nbingo=0;
	char tsuzuki=0;
	
	kongge(16);
	printf("*********您现在进入了%d以内的计算！*********\n\n",n);
	
	for(i=0;i<=9;i++)
	{
		base[i]=rand()%n;
	}
	
	for(i=0;i<=4;i++)
	{
		sortandres[i][0]=rand()%4;
	}
	
	for(i=0;i<=4;i++)
	{
		while((sortandres[i][0]==3)&&(base[2*i+1]==0))
			base[2*i+1]=rand()%n;
		while((sortandres[i][0]==3)&&(base[2*i]%base[2*i+1]!=0))
		{
			base[2*i]=rand()%n;
			base[2*i+1]=rand()%(n-1)+1;
		}
		while((sortandres[i][0]==1)&&(base[2*i]-base[2*i+1]<0))
		{
			base[2*i]=rand()%n;
			base[2*i+1]=rand()%n;
		}
	}
	
	for(i=0;i<=4;i++)
	{
		switch(sortandres[i][0])
		{
			case 0:sortandres[i][1]=base[2*i]+base[2*i+1];break;
			case 1:sortandres[i][1]=base[2*i]-base[2*i+1];break;
			case 2:sortandres[i][1]=base[2*i]*base[2*i+1];break;
			case 3:sortandres[i][1]=base[2*i]/base[2*i+1];break;
		}
	}
	
	for(i=0;i<=4;i++)
	{
		kongge(16);
		switch(sortandres[i][0])
		{
			case 0:printf("(%d)%d+%d=",i+1,base[2*i],base[2*i+1]);break;
			case 1:printf("(%d)%d-%d=",i+1,base[2*i],base[2*i+1]);break;
			case 2:printf("(%d)%d*%d=",i+1,base[2*i],base[2*i+1]);break;
			case 3:printf("(%d)%d/%d=",i+1,base[2*i],base[2*i+1]);break;
		}
		scanf(" %d",&result);
		kongge(32);
		if(result!=sortandres[i][1])
		{
			printf("==>no!\n");
			sortandres[i][2]=0;
		}
		else
		{
			printf("==>yes!\n"); 
			sortandres[i][2]=1;
			nbingo++;
		}
	}
	
	printf("\n");
	kongge(16);
	printf("本组正确率为:%d%%\n",20*nbingo);
}

void kongge(int n)
{
	int i;
	for(i=1;i<=n;i++)
	{
		printf(" ");
	}
} 

int tsuzukidesuka()
{
	char tsuzuki=0;
	
	do
	{
		printf("\n"); 
		kongge(16);
		printf("是否继续?（y/Y/n/N）：");
		getchar();
		tsuzuki=getchar();
	}
	while((tsuzuki!='y')&&(tsuzuki!='Y')&&(tsuzuki!='n')&&(tsuzuki!='N'));
	
	return ((tsuzuki=='Y')||(tsuzuki=='y'));
}

void finalresult(int all[4][2])
{
	system("cls");
	
	int sum=0,i,nright=0;
	
	printf("\n\n");
	kongge(16);
	printf("******************训练统计分析****************\n\n\n");
	
	for(i=0;i<=3;i++)
	{
		sum+=all[i][0];
		nright+=all[i][1];
	}
	
	kongge(16);
	if(sum==0)
		printf("本次训练共 0 题，总正确率为：0%%\n\n\n");
	else
		printf("本次训练共 %d 题，总正确率为：%.0lf%%\n\n\n",sum,(double)nright*100/(double)sum);
	kongge(16);
	printf("题型    数量    正确    错误\n");
	kongge(16);
	printf("====    ====    ====    ====\n");
	kongge(16);
	printf("加法    %-8d%-8d%-8d\n",all[0][0],all[0][1],all[0][0]-all[0][1]);
	kongge(16);
	printf("减法    %-8d%-8d%-8d\n",all[1][0],all[1][1],all[1][0]-all[1][1]);
	kongge(16);
	printf("乘法    %-8d%-8d%-8d\n",all[2][0],all[2][1],all[2][0]-all[2][1]);
	kongge(16);
	printf("除法    %-8d%-8d%-8d\n\n\n",all[3][0],all[3][1],all[3][0]-all[3][1]);
	kongge(16);
	printf("********************再会！！******************\n\n\n");
}