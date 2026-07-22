#include<stdio.h>
main()
{
	int num,temp,rev;
	printf("Enter a number : \n");
	scanf("%d",&num);
	temp = num;
	rev = 0;
	while(temp!=0)
	{
		rev = rev*10 + temp%10;
		temp /= 10;
	}
	
	if(num == rev){printf("%d is a Palindrome number.\n",num);}
	else{printf("%d is not a Palindrome number.\n",num);}
}
