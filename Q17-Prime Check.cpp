#include<stdio.h>
main()
{
	int n,i,count;
	count = 0;
	printf("Enter the number: ");
	scanf("%d",&n);
	
	for(i = 2;i<n;i++)
	{
		if(n%i == 0)
		{
			count += 1;
		}
	}
	if(n<=0)
	{
		printf("%d is not prime.",n);
	}
	else if(n == 1)
	{
		printf("%d is neither prime nor composite.",n);
	}
	else
	{
		if(count == 0)
			printf("%d is prime",n);
		else
			printf("%d is not prime",n);
	}
}
