#include<stdio.h>
main()
{
	int a,b,c; // 3rd variable method
	printf("Enter values of a and b \n");
	scanf("%d%d",&a,&b);
	
	c = a;
	a = b;
	b = c;
	printf("New a is %d and new b is %d \n",a,b);
	
	int x,y; // without 3rd variable
	printf("Enter values of x and y\n");
	scanf("%d%d",&x,&y);
	x = x+y;
	y = x-y;
	x = x-y;
	printf("New x is %d and new y is %d \n",x,y);
}
