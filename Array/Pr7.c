#include<stdio.h>
int main()
{
	int l,a[l],i;
	printf("Enter the size of array:");
	scanf("%d",&l);
	for(i=0;i<l;i++)
	{
		printf("Enter the element in array:");
		scanf("%d",&a[i]);
	}
	int min=a[0];
	for(i=0;i<l;i++)
	{
		if(min>a[i])
		{
			min=a[i];
		}
	}
	printf("Minium number is:%d",min);
}
