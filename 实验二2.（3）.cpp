#include<stdio.h>

int main(void)
{
	int i,t,sum;
	for(i=9,sum=1;i>0;i--){
		sum=2*(sum+1);
	}
	printf("%d",sum);
	
	return 0;
}
