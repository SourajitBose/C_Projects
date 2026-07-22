#include<stdio.h>
main()
{
	int num,rev,temp;
	rev = 0;
	printf("Enter number to be reversed: \n");
	scanf("%d",&num);
	temp = num;
	
	while(temp!=0)
	{
		rev = rev*10 + temp%10;
		temp /= 10;
	}
	
	printf("Original Number = %d\n",num);
	printf("Reversed Number = %d\n",rev);
}
