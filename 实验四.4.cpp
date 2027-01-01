#include<stdio.h>
int combinNum(int a,int b);
int fac(int n);
int main(void)
{
	int a,b,result;
	scanf("%d %d",&a,&b);
	if (a<b)
	    result=0;
	else if (a==b)
	    result=combinNum(a,b);
	else
	    result=combinNum(a,b);
	printf("%d",result);
	
	return 0;
}
int fac(int n){
	int sum=1;
	if(n==0)
		return 1;
	while(n!=0){
		sum*=n;
		n--;
	}
	return sum;
}
int combinNum(int a,int b){
	int seed;
	seed=1.0*fac(a)/(fac(b)*fac(a-b));
	return seed;
}
