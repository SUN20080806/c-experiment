#include<stdio.h>
#include<string.h>
void swap(char **a,char **b){
	char *temp;
	temp=*a;
	*a=*b;
	*b=temp;
}
int main(void)
{
	char a[100],b[100],c[100];
	char*pa,*pb,*pc;
	pa=a;
	pb=b;
	pc=c;
	scanf("%s %s %s",&a,&b,&c);
	if(strcmp(pa,pb)>0){swap(&pa,&pb);}
	if(strcmp(pb,pc)>0){swap(&pb,&pc);}
	if(strcmp(pa,pb)>0){swap(&pa,&pb);}
	printf("%s %s %s",pa,pb,pc);
	
	return 0;
}
