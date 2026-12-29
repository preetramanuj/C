//Sum fuction no return no argument
#include<stdio.h>
void sum_NN()
{
	int a=10,b=1;
	printf("%d",a+b);
}
//Sum fuction no return with argument
int sum_NA()
{
	int a=10,b=1;
	return a+b;
}
//Sum fuction with return no argument
int sum_RN(int a,int b)
{
	printf("%d",a+b);
}
//Sum fuction with return with argument
int sum_RA(int a,int b)
{
	return a+b;
}
int main()
{
	sum_NN();	
	printf("%d",sum_NA());
	sum_RN(5,10);
	printf("%d",sum_RA(10,1));
}
