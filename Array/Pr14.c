//Sum of elments entered in the matrix
#include<stdio.h>
int main()
{
	int raw,column,i,j,sum=0;
	printf("Enter the size of raw & column respactivley:");
	scanf("%d%d",&raw,&column);	
	int a[raw][column];
	for(i=0;i<raw;i++)
	{
		for(j=0;j<column;j++)
		{
			printf("Enter the elements in the array:");
			scanf("%d",&a[i][j]);
		}
	}
	for(i=0;i<raw;i++)
	{
		for(j=0;j<column;j++)
		{
			printf("%d",a[i][j]);
			sum+=a[i][j];
		}
		printf("\n");
	}
	printf("sum of elements entered in the matrix is:%d",sum);
}
