#include<stdio.h>
#include<math.h>
int primeNum(int num);
int main(void)
{
	int num;
	printf("请输入一个数，如果输入-1退出\n");
	while(1){
	scanf("%d",&num);
	if(num==-1)
		break;
	if(primeNum(num))
		printf("%d is prime\n",num);
	else
		printf("%d is not prime\n",num);
	}
	
	return 0;
}
int primeNum(int num){
	int x=num,i;
	for(i=2;i<num;i++){
		if(num%i==0)
			x=0;
	}
	if(num<2)
		x=0;
	return x;
}
