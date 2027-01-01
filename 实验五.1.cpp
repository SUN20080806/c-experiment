#include<stdio.h>
int main(void)
{
	double a[10];
	double *p,sum=0;
	int i;
	p=a;
	for(i=0;i<10;i++){
		scanf("%lf",p+i);
		sum+=*(p+i);
	}
	printf("%.2f",sum/10);
	
	return 0;
}
