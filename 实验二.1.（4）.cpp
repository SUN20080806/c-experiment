#include<stdio.h>
int main(void)
{
  int a[13]={0,1,4,5,6,10,20,30,40,50,100,200,500};
  int i=0;
  int x;
  double t;
  for(;i<13;i++){
  	x=a[i];
  	if(x<5&&x!=0){
  		t=1.0/x+x-1;
	  }else if(x>=10&&x<100&&x!=20){
	  		t=x*x+6;
	  }else{
	  	t=1;
	  }
	  printf("%.2f\t",t);
  }
  
  return 0;	
} 
