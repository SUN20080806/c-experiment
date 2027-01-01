#include<stdio.h>
int main(void)
{
	int n;
	int sun[9][9];
	int i,j,k;
	
	printf("请输入n(2<n<10)\n");
	scanf("%d",&n);
	printf("请输入%d X %d矩阵的元素\n",n,n);
	for(i=0;i<n;i++)
		for(j=0;j<n;j++){
			scanf("%d",&k);
			sun[i][j]=k;
		}
	printf("矩阵为：\n");
	for(i=0;i<n;i++){
		for(j=0;j<n;j++)
			printf("%d ",sun[i][j]);
		printf("\n");
	}
	int maxmain=0,max=sun[0][0],minmain=0,min;
	min=max;
	for(i=0;i<n;i++)
		for(j=0;j<n;j++){
			if(max<sun[i][j]){
				max=sun[i][j];
				maxmain=i;
			}
			if(min>sun[i][j]){
				min=sun[i][j];
				minmain=i;
			}
		}
	int sun1[9][9];
	for(i=maxmain,j=0;j<n;j++){
		sun1[i][j]=sun[i][j];
	}
	for(i=minmain,j=0;j<n;j++)
		sun1[i][j]=sun[i][j];
	for(i=maxmain,j=0;j<n;j++)
		sun[i][j]=sun1[minmain][j];
	for(i=minmain,j=0;j<n;j++)
		sun[i][j]=sun1[maxmain][j];
	if(maxmain!=minmain){
		printf("更改后矩阵为：\n");
		for(i=0;i<n;i++){
			for(j=0;j<n;j++)
				printf("%d ",sun[i][j]);
			printf("\n");
		}
    }
	else
    	printf("最大最小在同一行,在%d行\n",maxmain+1);
	return 0;
}

