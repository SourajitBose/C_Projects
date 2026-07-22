#include<stdio.h>
main()
{
	int i,sum,n;
	sum = 0;
	printf("The series is :\n");
	printf("1 + 2 + 3 + 4 + 5 + ... + N\n");
	printf("Enter the number of terms (N) :");
	scanf("%d",&n);
	
	for(i = 1;i<=n;i++)
	{
		sum +=i;
	}
	printf("\nThe sum is : %d",sum);
}
