#include<stdio.h>
#define pi 3.14
int main(void)
{
	double r,h;
	printf("请输入:半径 高\n");
	scanf("%lf %lf",&r,&h);
	printf("圆的周长为%f,圆柱的体积为%f\n",2*pi*r,pi*r*r*h);
		
	
	return 0;
}
