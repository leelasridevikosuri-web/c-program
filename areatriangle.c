#include<stdio.h>
int main()
{
	//declare variables
	float b,h,area;
	//take inputs
	printf("enter base and height(incm):");
	scanf("%f%f", &b,&h);
	//calculate area
	area=(0.5*b*h);
	//dispaly result
	printf("area of triangle=%.2fcm\n",area);
	return 0;
}
