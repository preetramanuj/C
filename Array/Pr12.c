#include<stdio.h>
int main()
{
	int a[5][3]={{3,9,2},{1,8,5},{4,3,1},{6,2,8},{1,1,2}},i,j;
	printf("%d\n",a[2][1]);
	for(i=0;i<5;i++)
	{
		for(j=0;j<3;j++)
		{
			printf("%d",a[i][j]);
		}
		printf("\n");
	}
}
