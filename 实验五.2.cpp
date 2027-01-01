#include<stdio.h>
int main(void)
{
	int a[5]={1,3,5,7,9};
	int *p,n,i,temp;
	p=a;
	printf("请输入——\n");
	scanf("%d",&n);
	temp=n;
	printf("原数组为：\n");
	for(i=0;i<5;i++)
		printf("%d\t",*(p+i));
	if(n>=*(p+4))
		*(p+5)=n;
	else if(n<=*p){
		for(int j=0;j<5;j++){
				temp=*(p+j);
				*(p+j)=n;
				n=temp;
			}
	}else{
			for(i=0;i<4;i++){
			if(*(p+i)<=n&&n<=*(p+i+1)){
				for(int j=i+1;j<5;j++){
					temp=*(p+j);
					*(p+j)=n;
					n=temp;
				}
				break;
			}	
		}
	}
	printf("\n现在为：\n");
	for(i=0;i<6;i++){
		printf("%d\t",*(p+i));
	}
	
	return 0;
}
