#include<stdio.h>
int isPrime(int num);
main()
{
	int a,b,i,sum;
	sum = 0;
	printf("Let the Interval be I = (a,b) both exclusive.");
	printf("\nPreconditions : 1. a<b \n\t\t2. a,b>0 \n\t\t3. a,b belongs to N, the natural number set.");
	printf("\nEnter the numbers a and b: ");
	scanf("%d%d",&a,&b);
	printf("\nThe Prime numbers in the given range (%d,%d) are: \n",a,b);
	
	for(i = a+1;i<b;i++)
	{
		if(isPrime(i) == 1)
		{
			printf("%d, ",i);
			sum += i;
		}
	}
	printf("\nThe sum of the above numbers is %d: ",sum);
}
int isPrime(int num)
{
	int i,count;
	count = 0;
	for(i = 2;i<num;i++)
	{
		if(num%i == 0)
		{
			count += 1;
		}
	}
	if(num == 1)
		return 0;
	if(count == 0)
		return 1;
	else
		return 0;
}
