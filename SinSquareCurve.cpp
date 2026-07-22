#include<math.h>
#include<stdio.h>
#define PI 3.14159
main()
{
	int x,y,i,j;
	float z = 0.0;
	float k = 0.0;
	printf("X 0 Y --> \n");
	printf("\n  -------------------------------------------------------\n");
	printf("|\nv\n");
	
	for(i = 0;i<=1440;i+=10)
	{
		printf("%d | ",i);
		x = PI*i/180;
		y = 50*pow(sin(3*x),2)+2;
		for(j = 0;j<y;j++){
			printf(" ");
		}	
		printf("*\n");
		printf("| ");
	}
		printf("\n\n\n\n\n\n ");
		
		
		
	for(k = 0;k<=5;k+=.5)
	{
		printf("| ");
		z = (int)(.5*exp(k));
		for(j = 0;j<z;j++){
			printf(" ");
		}	
		printf("*\n");
		printf("| ");
	}	
	
}
