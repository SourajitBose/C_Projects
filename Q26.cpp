#include<stdio.h>
main()
{
	int i,j,r = 0,c = 0;
	printf("\nEnter the number of rows of the matrix: \n");
	scanf("%d",&r);
	printf("\nEnter the number of columns of the matrix: \n");
	scanf("%d",&c);
	int mat[r][c];
	int tmat[c][r];
	printf("\nEnter the elements of the matrix(M): \n");
	for(i = 0;i<r;i++)
	{
		for(j = 0;j<c;j++)
		{
			scanf("%d",&mat[i][j]);
			tmat[j][i] = mat [i][j];
		}
	}
	
	printf("\n M is : \n");
	for(i = 0;i<r;i++)
	{
		for(j = 0;j<c;j++)
		{
			printf("%d   ",mat[i][j]);
		}
		printf("\n");
	}
	
	printf("\v transpose(M) is : \n");
	for(i = 0;i<c;i++)
	{
		for(j = 0;j<r;j++)
		{
			printf("%d  ",tmat[i][j]);
		}
		printf("\n");
	}		
}
