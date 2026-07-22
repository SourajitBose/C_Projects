#include<stdio.h>
main()
{
	int h = 1;
	int i,j,r;
	printf("Enter the number of rows :");
	scanf("%d",&r);
	printf("The pattern is :\n");
	
	for(i = 1;i<=r;i++)
	{
		for(j = 1;j<=i;j++)
		{
			printf("%d ",h);
			h++;
		}
		printf("\n");
	}
}
