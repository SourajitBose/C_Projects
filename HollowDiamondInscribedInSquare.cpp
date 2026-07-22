#include<stdio.h>
main()
{
	int i,j,k,N;
	printf("\nEnter the number of terms: \n");
	scanf("%d",&N);
	printf("\nThe required pattern is: \n");
	for(i = 1;i<=N;i++)						// Top
		printf("* ");
	printf("\n");
	for(i = 1;i<=N/2 + 1;i++)				// upper part
	{
		for(j = N/2;j >= i;j--)
			printf("* ");	
		for(k = 1;k <= 2*i - 1;k++)
			printf("  ");
		for(j = N/2;j >= i;j--)
			printf("* ");
		printf("\n");	
	}
	for(i = 1;i<=N;i++)						// Middle
		printf("  ");
	printf("\n");
	for(i = N/2;i >= 1;i--)					// lower part
	{
		for(j = N/2;j >= i;j--)
			printf("* ");	
		for(k = 2*i - 1;k >= 1;k--)
			printf("  ");
		for(j = N/2;j >= i;j--)
			printf("* ");
		printf("\n");	
	}
	for(i = 1;i<=N;i++)						// Bottom
		printf("* ");
	printf("\n");
}
