//Even number's sum
#include<stdio.h>
int main()
{
	int sum=0,i,size,j=0;
	printf("Enter the size of array: ");
	scanf("%d",&size);	
	int  a[size];
	int b[size];
	printf("Enter the number: ");
	for(i=0;i<size;i++)
	{
		printf("%d:",i);
		scanf("%d",&a[i]);
	}
	for(i=0;i<size;i++)
	{
		if(a[i]%2==0)
		
		{
			b[j]=a[i];
			j++;
		}	
	}
	for(j=0;j<size;j++)
	{
		printf("%d",b[j]);
	}
}
