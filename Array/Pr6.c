#include<stdio.h>
int main()
{
	int l,a[l],i,max;
	printf("Enter the size of array:");
	scanf("%d",&l);
	for(i=0;i<l;i++)
	{
		printf("Enter the element in array:");
		scanf("%d",&a[i]);
	}
	for(i=0;i<l;i++)
	{
		if(max<a[i])
		{
			max=a[i];
		}
	}
	printf("Maxium number is:%d",max);
}
