#include<stdio.h>
#include<math.h>
main()
{
	int i,n;
	float sum = 0.0;
	printf("The series is :\n");
	printf("1 + 1/2 + 1/4 + 1/8 + 1/16 + ... + 1/2^N\n");
	printf("Enter N :");
	scanf("%d",&n);
	
	for(i = 0;i<=n;i++)
	{
		sum += 1/pow(2,i);
	}
	printf("\nThe sum is : %f",sum);
}
