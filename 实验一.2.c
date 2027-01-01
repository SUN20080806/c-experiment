#include<stdio.h>
int main(void)
{
	int x=2,y=3;
//	scanf("%d %d",&x,&y);
	printf("%d\n",!x);
	printf("%d\n",!(!!x+!!y));
	printf("%d\n",x>y);
	printf("%d\n",!x>y);
	printf("%d\n",x>y?x>5?x:5:y>6?y:6);
	
	return 0;
 } 
