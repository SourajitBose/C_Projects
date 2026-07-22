#include<stdio.h>
float power(float,int);
main()
{
	int p;
	float x, res;
	printf("\nEnter the base: ");
	scanf("%f",&x);
	printf("Enter the exponent: ");
	scanf("%d",&p);
	if(p>=0)
		res = power(x,p);
	else						// Handling negative powers
		res = 1/power(x,-p);
	printf("%f to the power %d is = %f\n",x,p,res);
}
float power(float x,int p)
{
	if(p == 0)
		return 1;
	else
		return (x*power(x,p-1));
}
