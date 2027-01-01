#include<stdio.h>
void newcopy(char*New,char*Old){
	while(*Old!='\0'){
		if(*Old<'a'||*Old>'z'){
			*New=*Old;
			New++;
		}
		Old++;
	}
	*New='\0';
}
int main(void)
{
	int i=0;
	char a[50]={"HellOWorlD"};
	char b[50];
	newcopy(b,a);
	while(b[i]!='\0'){
		printf("%c",b[i]);
		i++; 
	}
	return 0;
}

