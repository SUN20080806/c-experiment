#include<stdio.h>
#include<string.h>
int main(void)
{
	char a[]="Holle world";
	int i;
	char c;
	int len=strlen(a);
	printf("你想在Holle world中查什么字符？\n");
	scanf("%c",&c);
	for(i=0;i<len;i++){
		if(a[i]==c){
			printf("找到了，在%d个\n",i+1);
			i=20;
			break;
		}
	}
	if(i==len)
		printf("没有哦"); 
	
	return 0;
}
