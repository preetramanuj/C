#include<stdio.h>
int max_value(int max)
{
	return max;
}
int min_value(int min)
{
	return min;
}
int main()
{
	int max,min,i,j,l;
	printf("Enter the size of array:");
	scanf("%d",&l);
	int a[l];
	for(i=0;i<l;i++)
	{
		printf("Enter the element in the array:");
		scanf("%d",&a[i]);
	}
	for(i=0;i<l;i++)
	{
		if(max<a[i])
		{
			max=a[i];
		}	
	}
	printf("Maximun number is:%d\n",max_value(max));
	min=a[0];
	for(i=0;i<l;i++)
	{
		if(min>a[i])
		{
			min=a[i];
		}	
	}
	printf("Minimum number is:%d\n",min_value(min));
}

