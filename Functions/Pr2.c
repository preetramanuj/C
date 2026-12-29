//Area of circle
#include<stdio.h>
#define pi 3.14
float Area_NN()
{
	float r=7;
	printf("%f\n",pi*r*r);
}
float Area_NA()
{
	float r=7;
	return pi*r*r;
}
float Area_RN(float r)
{
	printf("%f\n",pi*r*r);
}
float Area_RA(float r)
{
	return pi*r*r;
}
float main()
{
	Area_NN();
	printf("%f\n",Area_NA());
	Area_RN(7);
	printf("%f\n",Area_RA(7));
	float value;
}
