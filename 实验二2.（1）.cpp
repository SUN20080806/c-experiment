#include<stdio.h>
int main(void)
{
	int i,a,b,d,t;
	int x=1;
	char num[60];
	int c=1;

	
	b=1,a=0;
	printf("请输入__\n");
	scanf("%d",&i);
	b=i;
	printf("请输入转化为__进制\n");
	scanf("%d",&t);
	
	if(t==8){
		while(b!=0){
			c*=10;
			a+=(b%8)*c;
			b/=8;
		}
		printf("%d进行8进制转换后的结果为%d\n",i,a/10);
	}
	b=i,a=0;
	if(t==16){
		if(b==0)
			printf("%d进行16进制转换后的结果为%d\n",i,b);
		for(;b!=0;b/=16,a++){
			if(b%16<10){
				num[a]='0'+b%16;
			}
			if(b%16>=10){
				num[a]='A'+b%16-10;
			}		
		}
		printf("%d进行16进制转换后的结果为",i); 
		for(a-=1;a>-1;a--){
			printf("%c",num[a]);
		}
	
	if(t!=16&&t!=8)
		printf("sorry,暂时只支持8进制或16进制");
	printf("\n");
}
	
	return 0;
}
