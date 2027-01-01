#include<stdio.h>
typedef struct f{
	int year;
	int month;
	int day;
}F;
int isleap(int year);
int isbig(int m);
int main(void)
{
	F find; 
	printf("请输入年 月 日\n");
	scanf("%d %d %d",&find.year,&find.month,&find.day);
	int seed=isleap(find.year);
	int i,j,sum=find.day;
	for(j=1;j<find.month;j++){
		if(j==2){
			if(seed==1)
				i=29;
			else i=28;
		}
		else
			i=isbig(j);
		sum+=i;	
	}
	printf("The day is the %d day",sum);
	
	return 0;
}
int isleap(int year){
	int a=0;
	if(year%4==0&&year%100!=0||year%400==0)
		a=1;
	return a;
}
int isbig(int m){
	int a;
	if(m==1||m==3||m==5||m==7||m==8||m==10||m==12)
		a=31;
	else
		a=30;
	return a;
}
