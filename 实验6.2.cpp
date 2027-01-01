#include<stdio.h>
#include<string.h>
typedef struct {
	char name[20];
	float score[3];
	char id[20];
}Student;
void input(Student* p);
float average(Student* p);
Student max(Student* p);
int main(void)
{
	Student student[10];
	Student Max;
	float avg;
	input(student);
	printf("总平均分%.2f\n", average(student));
	Max = max(student);S 
	avg=(Max.score[0]+Max.score[1]+Max.score[2])/3;
	printf("最高是：%s %s分数：%.2f %.2f %.2f 平均分为：%.2f",
	Max.id,Max.name,Max.score[0],Max.score[1],Max.score[2],avg);
	return 0;
}
void input(Student* p) {
	int i;
	for (i = 0;i<10;i++) {
		printf("请输入一个学生的数据:\
id name score1 score2 score3\n");
		scanf("%s %s %f %f %f",p[i].id,p[i].name, &p[i].score[0],&p[i].score[1], &p[i].score[2]);
	}
}
float average(Student* p) {
	int i ,j;
	float sum = 0;
	for ( i = 0;i < 10;i++) {
		for (j = 0;j < 3;j++)
			sum += p[i].score[j];
	}
	return sum / 30;
}
Student max(Student* p) {
	int i, j,seed=0;
	float sum[10] = { 0 };
	for (i = 0;i < 10;i++) {
		for (j = 0;j < 3;j++)
			sum[i] += p[i].score[j];
		sum[i] /= 3;
	}
	for (i = 1;i < 10;i++) {
		if (sum[i] > sum[seed])
			seed = i;
	}
	return p[seed];
}
