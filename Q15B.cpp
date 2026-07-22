#include<stdio.h>
main()
{
	int i,sum,n;
	sum = 0;
	printf("The series is :\n");
	printf("1 + 3 + 5 + 7 + 9 + ... + N\n");
	printf("Enter the number of terms (N) :");
	scanf("%d",&n);
	
	for(i = 1;i<=2*n;i+=2)
	{
		sum +=i;
	}
	printf("\nThe sum is : %d",sum);
}
