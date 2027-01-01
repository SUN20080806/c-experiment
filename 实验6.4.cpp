#include<stdio.h>
void filtercopy(FILE*fp1,FILE*fp2);
int main(void)
{
	FILE*fp1;
	FILE*fp2;
	fp1=fopen("source.txt","r");
	fp2=fopen("target.txt","w");
	filtercopy(fp1,fp2);
	fclose(fp1);
	fclose(fp2);
	
	return 0;
}
void filtercopy(FILE*fp1,FILE*fp2){
	char a;
	while(fscanf(fp1,"%c",&a)!=EOF){
		if(a<='9'&&a>='0'||a<='z'&&a>='a'||a>='A'&&a<='Z')
			fprintf(fp2,"%c",a);
	}
	printf("文件：target.txt 成功复制！\n");
}

