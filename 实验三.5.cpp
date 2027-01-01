#include<stdio.h>
int main(void)
{
	double a[4][6]={0},sum=0;
	int i,j,k;
	for(i=0;i<3;i++){
		for(j=0;j<5;j++)
			scanf("%lf",&a[i][j]);
	}
	printf("Input:\n");
	for(i=0;i<3;i++){
		for(j=0;j<5;j++)
			printf("%.0f\t",a[i][j]);
		printf("\n");
	}
	for(i=0;i<3;i++){
		sum=0;
		for(j=0;j<5;j++){
			sum+=a[i][j];
		}
		a[i][5]=sum/5;
	}
	for(i=0;i<6;i++){
		sum=0;
		for(j=0;j<3;j++)
			sum+=a[j][i];
		a[3][i]=sum;
	}
	printf("Output:\n");
	for(i=0;i<3;i++){
		for(j=0;j<5;j++)
			printf("%.0f\t",a[i][j]);
		printf("%.1f\n",a[i][5]);
	}
	for(i=0;i<6;i++)
		printf("%.1f\t",a[3][i]);
	printf("\n");
	printf("average:\n");
	for(i=0;i<5;i++)
		printf("%.1f\t",a[3][i]/3);
	
	
	return 0;
}


/*65 87 68 56 78
83 94 67 85 91
71 75 69 84 89*/
