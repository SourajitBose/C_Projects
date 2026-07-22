#include<stdio.h>
int fib(int);
main()
{
	int i,N;
	printf("\nEnter the number of terms: \n");
	scanf("%d",&N);
	printf("\nThe required Fibonacci series is: \n");
	for(i = 1;i<N;i++)
	{
		printf("%d + ",fib(i));	
	}
	printf("%d.",fib(N));	
}
int fib(int i)
{
	if(i == 1 || i == 2)
		return 1;
	else
		return (fib(i-1) + fib(i-2));
}
