#include<stdio.h>
#include<math.h>
#define PI 3.1415926535

int main(void)
{
	int x,y,z;
	double t;
	x=1,y=1,z=90;
	t=log(x)/log(8)+sqrt(exp(x))+sin(z/180*PI)+pow(x,y);
	printf("输入的值是%f",t);	
	
	return 0;
}
