#include<stdio.h>
int main(void)
{
	int a,b,c,i,j,k;
	printf("ÇëÊäÈë£º__ __ __\n");
	scanf("%d %d %d",&a,&b,&c);

	if(b>=a){i=b;b=a;a=i;}
	if(c>=a){i=c;c=a;a=i;}
	if(c>=b){i=c;c=b;b=i;}
	
	printf("%d %d %d",a,b,c); 
	return 0;
}
