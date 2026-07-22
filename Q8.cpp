#include<stdio.h>
main()
{
	int num,sum,temp;
	
	printf("Enter number to find the sum of its digits: \n");
	scanf("%d",&num);
	temp = num;
	sum = 0;
	
	while(temp!=0)
	{
		sum += temp%10;
		temp /= 10;
	}
	
	printf("Original Number = %d\n",num);
	printf("Sum of its digits = %d\n",sum);
}
