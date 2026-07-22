#include<stdio.h>
main()
{
	int i,j,r;
	printf("Enter the number of rows :");
	scanf("%d",&r);
	printf("The pattern is :\n");
	
	for(i = 1;i<=r;i++)
	{
		for(j = i;j>=1;j--)
		{
			printf("%d ",j);
		}
		printf("\n");
	}
}
