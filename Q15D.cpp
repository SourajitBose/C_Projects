#include<stdio.h>
#include<math.h>
main()
{
	int i,n;
	float sum = 0.0;
	printf("The series is :\n");
	printf("1 + 1/3 + 1/9 + 1/27 + 1/81 + ... + 1/3^N\n");
	printf("Enter N :");
	scanf("%d",&n);
	
	for(i = 0;i<=n;i++)
	{
		sum += 1/pow(3,i);
	}
	printf("\nThe sum is : %f",sum);
}
