#include<stdio.h>
main()
{
	int A = 65;
	int r,i,j;
	printf("Enter number of rows : ");
	scanf("%d",&r);
	printf("The pattern is : \n");
	
	for(i = 1;i<=r;i++)
	{
		for(j = 1;j<=i;j++)
		{
			printf("%c ",A);
		}
		A += 1;
		printf("\n");
	}
}
