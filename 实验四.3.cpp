#include<stdio.h>
int mulNum(int a,int b);
int main(void)
{
	int a,b;
	printf("请输入两个数字，会判断是否为倍数关系，若是有0则退出\n");
	while(1){
	scanf("%d %d",&a,&b);
	if(a==0||b==0)
		break;
	if(mulNum(a,b))
		printf("%d is multiple of %d\n",a,b);
	else
		printf("NOT\n");
	}
	
	return 0;
}
int mulNum(int a,int b){
	int seed=0;
	if(a%b==0)
		seed=1;
	return seed;
}
