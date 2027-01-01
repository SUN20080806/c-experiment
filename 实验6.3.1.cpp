#include<stdio.h>
struct Student{
	char id[10],name[10],remark[30];
	double score; 
}S[40];
int seed=0;
void Add(void);
void Find(void);
void Rank(void);
int main(void)
{
	int i=1;
	printf("--------欢迎来到成绩查询系统--------\n");
	while(i){
		printf("输入：1添加，2查询，3输出排序，0退出\n");
		scanf("%d",&i);
		switch(i)
		{
			case 1:
				Add();
				break;
			case 2:
				Find();
				break;
			case 3:
				Rank();
				break;
			default:
				break;
		}
	}
	printf("退出成功\n");
	
	return 0;
}
void Add(void){
	if(seed>=40){
		printf("人数已满\n");
		return;
	}
	printf("请依次输入学号，姓名，成绩，备注\n");
	scanf("%s %s %lf %s",S[seed].id,S[seed].name,&S[seed].score,S[seed].remark);
	seed++;
	printf("添加成功\n"); 
}
void Find(void){
	int i,k=0,h;
	double need;
	printf("请输入一个成绩\n");
	scanf("%lf",&need);
	printf("输入1查询该成绩及以上的，0查询以下的\n");
	scanf("%d",&h);
	if(h){
		for(i=0;i<seed;i++)
			if(S[i].score>=need){
				printf("%s %s %.2f %s\n",S[i].id,S[i].name,S[i].score,S[i].remark);
				k++;
			}
	}
	else{
		for(i=0;i<seed;i++)
			if(S[i].score<=need){
				printf("%s %s %.2f %s\n",S[i].id,S[i].name,S[i].score,S[i].remark);
				k++;
			}
	} 
	if(k==0)
		printf("没有符合要求的学生\n");
}
void Rank(void){
	int i,j;
	struct Student temp;
	for(i=seed-1;i>0;i--){
		for(j=0;j<i;j++){
			if(S[j].score<S[j+1].score){
				temp=S[j];
				S[j]=S[j+1];
				S[j+1]=temp;
			}
		}
	}
	printf("从高到低依次为:\n");
	for(i=0;i<seed;i++)
		printf("%s %s %.2f %s\n",S[i].id,S[i].name,S[i].score,S[i].remark);
}
