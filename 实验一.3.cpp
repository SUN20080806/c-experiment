#include<stdio.h>
int main(void)
{
	int x,y;
	x=3,y=4;
//	scanf("%d %d",&x,&y);	
	printf("%d\n",y*=8-(y-=++x));
	printf("x=%d,y=%d",x,y);
	
	return 0;
} 
