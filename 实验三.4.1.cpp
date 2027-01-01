#include<stdio.h>
int main(void)
{
	int left=0,right=20,x,seed=-1;
	int a[20]={1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20};
	scanf("%d",&x);
	while(left<=right){
		if(x==a[(left+right)/2]){
			seed=(left+right)/2;
			break;
		}
		if(x>a[(left+right)/2])
			left=(left+right)/2+1;	
		else
			right=(left+right)/2-1;
	}
	if(seed!=-1)
		printf("第%d个",seed+1);
	else
		printf("没找到哦");	
	
	return 0;
}
