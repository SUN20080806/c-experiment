#include<stdio.h>
int main(void)
{
	int a[10];
	int i,b[10],j,t;
	printf("请输入10个元素，用空格分开\n");
	for(i=0;i<10;i++){
		scanf("%d",&a[i]);
		b[i]=a[i];
	}
	for(i=9;i>1;i--){
		for(j=0;j<i;j++){
			if(a[j]>a[j+1]){
				t=a[j];
				a[j]=a[j+1];
				a[j+1]=t;
				}
		}
	}
	printf("10个元素为"); 
	for(i=0;i<10;i++)
		printf("%d ",b[i]);
	printf("\n");
	for(i=0;i<10;i++){
		if(b[i]==a[9])
			printf("最大为%d，第%d个\n",a[9],i+1);
		if(b[i]==a[0])
			printf("最小为%d，第%d个\n",a[0],i+1);
	}
	
	return 0;
}
