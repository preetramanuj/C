//Arenge matrix in ascending order
//Baki che 
#include<stdio.h>
int main()
{
	int raw,column,i,j,k,temp,min;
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
	// Print unsorted matrix
	printf("Unsorted array is:\n");
	for(i=0;i<raw;i++)
	{
		for(j=0;j<column;j++)
		{
			printf("%d ",a[i][j]);
		}
		printf("\n");
	}
	// Print sorted matrix
	for(k=0;k<raw;k++)
	{
		for(i=0;i<raw;i++)
		{
			for(j=i+1;j<column;j++)
			{
				if(a[i][j]>a[i+1][j+1])
				{
					temp=a[i][j];
					a[i][j]=a[i+1][j+1];
					a[i+1][j+1]=temp;	
				}
			}
			printf("sorted array is:%d\n",a[i][j]);
		}
	}	
}
