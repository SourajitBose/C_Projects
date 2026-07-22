#include<stdio.h>
int fibo(int num);
main()
{
	int n,i;
	
	printf("Enter the number of terms: ");
	scanf("%d",&n);
	
	printf("\nThe Fibonacci Series upto %d term is: \n",n);
	
	for(i = 1;i<n;i++)
	{
		printf("%d, ",fibo(i));
	}
	printf("%d ",fibo(n));
}
int fibo(int num)
{
	int x,y,z,i;
	x = 1;
	y = 1;
	if(num == 1 || num == 2)
	return x;
	else
	{
		for(i = 3;i<=num;i++)
		{
			z = x+y;
			x=y;
			y=z; 
		}
		return z;
	}
}

