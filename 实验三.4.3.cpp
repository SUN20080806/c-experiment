#include<stdio.h>
void sort(int a[]);
void search(int a[],int n);
int main(void)
{
    int x,i;
    int a[20];
    for(i=0;i<20;i++){
		scanf("%d",&a[i]);
	}
	sort(a);
	scanf("%d",&x);
	search(a,x);
	
	return 0;
}
void sort(int a[]){
	int i,mid,j,k;
	for(i=0;i<19;i++){
		k=i;
		for(j=i+1;j<20;j++){
			if(a[j]<a[k]){
				k=j;
			}
			if(k!=i){
				mid=a[i];
				a[i]=a[k];
				a[k]=mid;
			}	
		}
	}
	printf("排序后为\n");
	for(i=0;i<20;i++){
		printf("%d ",a[i]);
	}
}
void search(int a[],int x){
	int left=0,right=20,seed=-1;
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
		printf("是第%d个",seed+1);
	else
		printf("没找到哦");	
}
