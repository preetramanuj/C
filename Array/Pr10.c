#include<stdio.h>
int main()
{
	int l1,l2,i,j,sum=0;
	printf("Enter the size of first array:");
	scanf("%d",&l1);
	int a[l1];
	for(i=0;i<l1;i++)
	{
		printf("Enter the element in first array:");
		scanf("%d",&a[i]);
	}
	for(i=0;i<l1;i++)
	{
		sum+=a[i];
	}
	printf("Enter the size of second array:");
	scanf("%d",&l2);
	int b[l2];
	for(i=0;i<l2;i++)
	{
		printf("Enter the element in second array:");
		scanf("%d",&b[i]);
	}
	for(j=0;j<l2;j++)
	{
		sum+=b[j];
	}	
	printf("Sum of two array is:%d",sum);
}
