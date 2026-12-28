#include<stdio.h>
int main()
{
	int l,a[l],i,sum=0;
	printf("Enter the size of array:");
	scanf("%d",&l);
	for(i=0;i<l;i++)
	{
		printf("Enter the element in array:");
		scanf("%d",&a[i]);
		sum+=a[i];
	}
	printf("Sum of element is in the array is:%d",sum);	
}
