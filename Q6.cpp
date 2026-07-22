#include<stdio.h>
#include<math.h>
main()
{
	float a,b,c,x1,x2,D,Re,Im;
	
	printf("Given ax^2 + bx + c = 0 \n");
	printf("Enter coefficient a: \n");
	scanf("%f",&a);
	printf("Enter coefficient b: \n");
	scanf("%f",&b);
	printf("Enter coefficient c: \n");
	scanf("%f",&c);

	D = b*b - 4*a*c;
	
	if(D>=0)
	{
		printf("Both Roots real.\n");
		x1 = (-b + sqrt(D))/2*a;
		x2 = (-b - sqrt(D))/2*a;
		printf("Root 1 = %f\n",x1);
		printf("Root 2 = %f\n",x2);
	}
	else
	{
		printf("Complex Roots found.\n");
		Re = -b/2*a;
		Im = sqrt(-D)/2*a;
		printf("Complex Root 1 = %f + %fi \n",Re,Im);
		printf("Complex Root 2 = %f - %fi \n",Re,Im);
	}
}
