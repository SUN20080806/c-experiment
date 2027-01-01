#include<stdio.h>
int main(void)
{
    int left=0,right=19,x,seed=-1,i,j,mid;
	int a[20];
	for(i=0;i<20;i++){
		scanf("%d",&a[i]);
	}
	for(i=19;i>0;i--){
		for(j=0;j<i;j++){
			if(a[j]>a[j+1]){
				mid=a[j];
				a[j]=a[j+1];
				a[j+1]=mid;
			}
		}
	}
	printf("排列后\n"); 
	for(i=0;i<20;i++){
		printf("%d ",a[i]);
	}
	printf("\n");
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
