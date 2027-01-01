#include<stdio.h>
int gcd(int a,int b);
int mul(int a,int b);
int main(void) 
{
	int a,b,temp;
	scanf("%d %d",&a,&b);
	if(a>b){temp=a;a=b;b=temp;}
	printf("最大公约数为：%d,最小公倍数为：%d",gcd(a,b),mul(a,b));
	
	return 0;
}
int gcd(int a,int b){
	int i,seed=1,temp;
	if(a==0)
		return b; 
	return gcd(b%a,a);
}
int mul(int a,int b){
	int i,seed=1,temp;
	i=b;
	while(1){
		if(i%b==0&&i%a==0){
			seed=i;
			break;
		}
		i++; 
	}
	return seed;
}
