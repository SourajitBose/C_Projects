#include<stdio.h>
main()
{
	int i,N;
	int fib[50];
	printf("\nEnter the term (N): \n");
	scanf("%d",&N);
	
	fib[0] = 1;
	fib[1] = 1;
	
	for(i = 2;i<N;i++){
		fib[i] = fib[i-1]+fib[i-2];}
	
	printf("\nThe Fibonacci Series up to %dth term is : ",N);
	for(i = 0;i<N-1;i++){
		printf("%d + ",fib[i]);}
	
	printf("%d\n",fib[i]);
}
