#include<stdio.h>
int main(void)
{
	int a,b,c,i,j,k;
	a=1,b=2,c=3,i=4,j=5,k=6;
//	scanf("%d %d %d %d %d %d",&a,&b,&c,&i,&j,&k);
	(a=i<j)&&(b=j>k)&&(c=i,j,k);
	printf("a=%d,b=%d,c=%d,i=%d,j=%d,k=%d",a,b,c,i,j,k);
	
	
	return 0;
}
