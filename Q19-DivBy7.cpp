#include<stdio.h>
main()
{
	int a,b,i,sum;
	sum = 0;
	printf("Let the Interval be I = (a,b) both exclusive.");
	printf("\nPreconditions : 1. a<b \n");
	printf("\nEnter the numbers a and b: ");
	scanf("%d%d",&a,&b);
	printf("\nThe Numbers which are divisible by 7 in the given range (%d,%d) are: \n",a,b);
	
	for(i = a+1;i<b;i++)
	{
		if(i%7 == 0)
		{
			printf("%d, ",i);
			sum += i;
		}
	}
	printf("\nThe sum of the above numbers is %d: ",sum);
}
