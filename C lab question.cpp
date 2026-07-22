#include<math.h>
#include<stdio.h>
main()
{
	int i,N;
	float S = 0.0;
	printf("Enter the limit(N):");
	scanf("%d",&N);
	for(i = 0;i<=N;i++)
	{
		S += 1/(float)pow(2,i);
	}
	printf("The series is :\n");
	printf("1+1/2+1/4+1/8+1/16+...+1/2^N");
	printf("\nThe sum,S = %f",S);
}
