#include<stdio.h>
main()
{
	int n,i,fac;
	printf("Enter a number : \n");
	scanf("%d",&n);
	fac = 1;
	if(n>0)
	{	
		for(i = 1;i<=n;i++){fac *= i;}
		printf("%d! is %d .\n",n,fac);
	}
	else if(n == 0){printf("0! is 1.\n");}
	else{printf("Please enter a positive number for factorial.");}
}
