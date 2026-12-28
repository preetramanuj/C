#include<stdio.h>
int main()
{
	int a[4][3]={{9,4,6},{2,9,4},{6,4,1},{4,8,3}};
	int k,i,j,c;
		for(i=0;i<4;i++)
		{
			for(j=i+1;j<3;j++)
			{
				if(a[i][j]>a[k][j])
				{
					c=a[k][i];
					a[k][i]=a[k][j];
					a[k][j]=c;	
				}	
			}	
		printf("%d ",a[k][i]);
		printf("\n");
		}	
	
}
