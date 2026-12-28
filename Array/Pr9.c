#include<stdio.h>
int main()
{
	int l,i,j,temp;
	printf("Enter the size of array:");
	scanf("%d",&l);
	int a[l];
	for(i=0;i<l;i++)
	{
		printf("Enter the element in array:");
		scanf("%d",&a[i]);
	}
	for(i=0;i<l;i++)
	{
		for(j=i+1;j<l;j++)
		{
			if(a[i]<a[j])
			{
				temp=a[i];
				a[i]=a[j];
				a[j]=temp;	
			}
		}
		printf("Sorted array in descending order is:%d\n",a[i]);
	}
}
	
