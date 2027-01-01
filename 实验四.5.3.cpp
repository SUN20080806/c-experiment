#include<stdio.h>
int x,y; 
int gcd(int a,int b);
int mul(int a,int b);
int main(void) 
{
	int a,b;
	scanf("%d %d",&a,&b);
	gcd(a,b);
	mul(a,b);
	printf("最大公约数为：%d,最小公倍数为：%d",x,y);
	
	return 0;
}
int gcd(int a,int b){
	int i,seed=1,temp;
	if(a>b){temp=a;a=b;b=temp;}
	for(i=2;i<=a;i++){
		if(a%i==0&&b%i==0)
			seed=i;
	}
	x=seed;
}
int mul(int a,int b){
	int i,seed=1,temp;
	if(a>b){temp=a;a=b;b=temp;}
	i=b;
	while(1){
		if(i%b==0&&i%a==0){
			seed=i;
			break;
		}
		i++; 
	}
	y=seed;
}
