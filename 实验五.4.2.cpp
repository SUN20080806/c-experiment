#include<stdio.h>
void swap(char *a,char *b){
	char temp;
	temp=*a;
	*a=*b;
	*b=temp;
}
int main(void)
{
	char a,b,c;
	scanf("%c %c %c",&a,&b,&c);
	if(a<b){swap(&a,&b);}
	if(b<c){swap(&b,&c);}
	if(a<b){swap(&a,&b);}
	printf("%c %c %c",a,b,c);
	
	return 0;
}
