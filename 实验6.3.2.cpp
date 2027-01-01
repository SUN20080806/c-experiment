#include<stdio.h>
#include<stdlib.h>
typedef struct student {
	char id[10], name[10], remark[30];
	double score;
}student;
typedef struct Student {
	student S;
	struct Student* next;
}Student;
Student* head = NULL;
Student *Creat(void);
void Add(void);
void Find(void);
void Rank(void);
void My_free(void);
int main(void)
{
	int i = 1;
	printf("--------欢迎来到成绩查询系统--------\n");
	while (i) {
		printf("输入：1添加，2查询，3输出排序，0退出\n");
		scanf("%d", &i);
		switch (i)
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
	My_free();
	printf("退出成功\n");

	return 0;
}
Student *Creat(void) {
	Student* p = (Student*)malloc(sizeof(Student));
	printf("请依次输入学号，姓名，成绩，备注\n");
	scanf("%s %s %lf %s", p->S.id, p->S.name, &p->S.score, p->S.remark);
	p->next = NULL;
	return p;
}
void Add(void)
{
	Student* tail=head;
	if (head == NULL) {
		head=Creat();
	}
	else
	{
		while (tail->next= NULL)
			tail = tail->next;
		tail->next = Creat();
	}
	printf("添加成功\n"); 

}
void Find(void) {
	int i=0,h;
	double need;
	Student* temp=head;
	printf("请输入一个成绩\n");
	scanf("%lf",&need);
	printf("输入1查询该成绩及以上的，0查询以下的\n");
	scanf("%d",&h);
	while (temp != NULL) {
		if(h){
			if (temp->S.score >= need) {
				printf("%s %s %.2f %s\n", temp->S.id, temp->S.name, temp->S.score, temp->S.remark);
				i++;
			}
		}
		else{
			if (temp->S.score <= need) {
				printf("%s %s %.2f %s\n", temp->S.id, temp->S.name, temp->S.score, temp->S.remark);
				i++;
			}
		}
		temp = temp->next;
	}
	if (i == 0)
		printf("没有符合要求的学生\n");
}
void Rank(void) {
	int i;
	Student*p,*q,*temp;
	student T;
	if(head==NULL){
		printf("没有学生\n");
		return ;
	}
	for(p=head;p!=NULL;p=p->next){
		for(q=p->next;q!=NULL;q=q->next){
			if(p->S.score<q->S.score){
				T=p->S;
				p->S=q->S;
				q->S=T;
			}
		}
	}
	temp = head;
	printf("从高到低依次为:\n");
	while (temp != NULL) {
		printf("%s %s %.2f %s\n", temp->S.id, temp->S.name, temp->S.score, temp->S.remark);
		temp = temp->next;
	}	
}
void My_free(void) {
	Student* tail=head,*temp;
	while (tail!= NULL) {
		temp = tail->next;
		free(tail);
		tail = temp;
	}
	head = NULL;
}
