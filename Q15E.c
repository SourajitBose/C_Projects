#include<stdio.h>
int fact(int num);
int main()
{
	int i,n;
	float sum = 0.0;
	printf("The series is :\n");
	printf("1/1! + 1/2! + 1/3! + 1/4! + ... + N!\n");
	printf("Enter N :");
	scanf("%d",&n);
	
	for(i = 1;i<=n;i++)
	{
		sum += 1/fact(i);
	}
	printf("\nThe sum is : %f",sum);
	return 0;
}
int fact(int num)
{
	int f = 1;
	int k;
	for(k = 1;k<=num;k++)
	{
		f = f * k;
	}
	return f;
}
