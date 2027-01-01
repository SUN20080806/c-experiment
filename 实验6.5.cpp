#include<stdio.h>
typedef struct brithday{
	int year,month,day;
}Brith;
typedef struct Student{
	char num[10];
	char name[50];
	Brith b;
}student;
int Num;
void add(){
	FILE*pf=fopen("student1.exe","wb");
	student s[100];
	printf("请依次输入学号，姓名，出生的年月日\n");
	for(int i=0;i<Num;i++){
		scanf("%s %s %d %d %d",
		s[i].num,s[i].name,&s[i].b.year,&s[i].b.month,&s[i].b.day);
	};
	fwrite(s,sizeof(student),Num,pf);
	printf("记入成功\n");
	fclose(pf);
}
int main(void)
{
	
	printf("有多少个学生？\n");
	scanf("%d",&Num);
	add();
	FILE*pf=fopen("student1.exe","rb");
	if(pf==NULL){
		printf("文件打开失败\n");
		return 1;
	}
	student s[100];
	fread(s,sizeof(student),Num,pf);
	for(int i=0;i<Num;i++){
		printf("%s\t%s\t%d-%d-%d\n",
		s[i].num,s[i].name,s[i].b.year,s[i].b.month,s[i].b.day);
	};
	fclose(pf);
	return 0;
}









