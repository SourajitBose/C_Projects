#include<stdio.h>
main()
{
	int i,j,k,rA,cA,rB,cB;
	printf("\nEnter rows of A: \n");
	scanf("%d",&rA);
	printf("\nEnter columns of A: \n");
	scanf("%d",&cA);
	
	printf("\nEnter rows of B: \n");
	scanf("%d",&rB);
	printf("\nEnter columns of B: \n");
	scanf("%d",&cB);
	
	int A[rA][cA];
	int B[rB][cB];
	int C[rA][cB];
	for(i = 0;i<rA;i++)
		for(j = 0;j<cB;j++)
			C[i][j] = 0;
	
	printf("\n We are to find AB: \n");
	
	if(cA == rB){
		printf("\nA and B are compatible. AB is defined.\n");
		printf("\nEnter the elements of A: \n");
		for(i = 0;i<rA;i++)
			for(j = 0;j<cA;j++)
				scanf("%d",&A[i][j]);
		
		printf("\nEnter the elements of B: \n");
		for(i = 0;i<rB;i++)
			for(j = 0;j<cB;j++)
				scanf("%d",&B[i][j]);
		
		for(i = 0;i<rA;i++)
			for(j = 0;j<cB;j++)
				for(k = 0;k<cA;k++)
					C[i][j] += A[i][k]*B[k][j];
		
		printf("\v A is : \n");
		for(i = 0;i<rA;i++)
		{
			for(j = 0;j<cA;j++)
			{
				printf("%d  ",A[i][j]);
			}
			printf("\n");
		}
		
		printf("\v B is : \n");
		for(i = 0;i<rB;i++)
		{
			for(j = 0;j<cB;j++)
			{
				printf("%d  ",B[i][j]);
			}
			printf("\n");
		}
		
		printf("\v AB is : \n");
		for(i = 0;i<rA;i++)
		{
			for(j = 0;j<cB;j++)
			{
				printf("%d  ",C[i][j]);
			}
			printf("\n");
		}		
	}
	else
	{
		printf("\nA and B are incompatible. AB is not defined.\n");
	}
}
