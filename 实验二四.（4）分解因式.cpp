#include<stdio.h>
#include<math.h>

int main(void)
{
	int N,i,t=0;
	printf("pleasse input the N\n");
	scanf("%d",&N);
	printf("%d=",N);
	while(N!=1){
		for(i=2;i<=N;i++){
			if(N%i==0){				
				t++;
				if(t!=1)
					printf("*");
				if(i==N&&t==1)
					printf("1*");	
				printf("%d",i);
				N/=i;
				break;
			}		
		}
	} 
	
	return 0;
}
