#include<stdio.h>
main()
{
	int Y,res; //if else method
	printf("Enter year :\n");
	scanf("%d",&Y);
	if((Y%4 == 0 && Y%100 != 0) || Y%400 == 0)
	{
		printf("%d is a leap year.\n",Y );
	}
	else
	{
		printf("%d is not a leap year.\n",Y );
	}
	
	res = ((Y%4 == 0 && Y%100 != 0) || Y%400 == 0)?1:0; // Ternary method
	if(res == 1)
	{
		printf("%d is a leap year.\n",Y );
	}
	else
	{
		printf("%d is not a leap year.\n",Y );
	}
}
