//Area of circle with user define input
#include<stdio.h>
#include<math.h>
#define pi 3.14
float Area_NN()
{
	float r;
	printf("Enter the radius:");
	scanf("%f",&r);
	printf("%f\n",pi*pow(r,2));
}
float Area_NA()
{
	float r;
	printf("Enter the radius:");
	scanf("%f",&r);	
	return pi*pow(r,2);
}
float Area_RN(float r)
{
	printf("Enter the radius:");
	scanf("%f",&r);		
	printf("%f\n",pi*pow(r,2));
}
float Area_RA(float r)
{
	printf("Enter the radius:");
	scanf("%f",&r);	
	return pi*pow(r,2);
}
float main()
{
	Area_NN();
	printf("%f\n",Area_NA());
	Area_RN(7);
	printf("%f\n",Area_RA(7));
	float value;
}
