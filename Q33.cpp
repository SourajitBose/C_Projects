#include<stdio.h>
#include<stdlib.h>
#include<math.h>
#define PI 3.14
float tri_area(float,float,float);		// Using Heron's Formula
float rect_area(float,float);
float circle_area(float);
main()
{
	int choice;
	float l,b,r,x,y,z;
	printf("\n~~~~~~~~~~~~~~~~~~~~~~~~~~\n ");
	printf("~~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
	printf("\nEnter the choice: \n");
	printf("1. Triangle \n");
	printf("2. Rectangle \n");
	printf("3. Circle \n");
	printf("4. Exit \n");
	printf("~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
	printf("~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
	scanf("%d",&choice);
	
	switch(choice)
	{
		case 1:
			printf("\nEnter the sides (a,b,c): \n");
			scanf("%f",&x);
			scanf("%f",&y);
			scanf("%f",&z);	
			printf("Area of the triangle is = %.2f \n",tri_area(x,y,z));
			break;
		case 2:
			printf("\nEnter the sides (l,b): \n");
			scanf("%f",&l);
			scanf("%f",&b);	
			printf("Area of the rectangle is = %.2f \n",rect_area(l,b));
			break;
		case 3:
			printf("\nEnter the radius (r): \n");
			scanf("%f",&r);
			
			printf("Area of the circle is = %.2f \n",circle_area(r));
			break;
		case 4:
			printf("\nSystem exiting... \n");
			exit(0);
			break;
		default:
			printf("\nInvalid Choice !!!\n");
	}	
}
float tri_area(float x,float y,float z)
{
	float s = (x + y + z)/2;
	float area = sqrt(s*(s-x)*(s-y)*(s-z));			//Heron's formula
	return area;
}
float rect_area(float l,float b)
{
	return (l*b);
}
float circle_area(float r)
{
	return (PI*r*r);
}
