#include<stdio.h>
int main(void)
{
	int i,n,t,sum;
	printf("请输入n__\n");
	scanf("%d",&n);
	for(i=1,sum=0;i<=n;i++){
		if(i%2==0)
			t=-i;
		else
			t=i;
		sum+=t;
	} 
	printf("求和的结果是%d",sum);
	
	return 0;
}
