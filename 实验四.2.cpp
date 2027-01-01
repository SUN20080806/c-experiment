#include<stdio.h>
int computNum(int num){
	int sum=0;
	while(num!=0){
		sum+=num%10;
		num/=10;
	}
	return sum;
}
int main(void)
{
	int num;
	scanf("%d",&num);
	printf("%d",computNum(num));
	
	return 0;
}
