#include<stdio.h>
main()
{
	float r,PI,area;
	PI = 3.14;
	printf("Enter radius r of the circle\n");
	scanf("%f",&r);
	area = PI*r*r;
	printf("Area of the circle is = %f",area);
}
