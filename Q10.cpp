#include<stdio.h>
main()
{
	int n,i,val,sum;
	printf("Enter limit : \n");
	scanf("%d",&n);
	sum = 0;
	
	for(i = 1;i<=n;i++)
	{
			printf("Enter number %d .\n",i);
			scanf("%d",&val);
			if(val>=0){sum += val;}
	}
	printf("Sum of n positive numbers is %d .\n",sum);	
}
