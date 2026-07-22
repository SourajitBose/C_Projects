#include<stdio.h>
main()
{
	int a,b,c,g,h; // if else method
	printf("Enter values of a,b and c\n");
	scanf("%d%d%d",&a,&b,&c);
	if(a>b && a>c)
	{
		g = a;	
	}
	else if(b>a && b>c)
	{
		g = b;	
	}
	else
	{
		g = c;	
	}
	printf("The greatest of the three is %d \n",g);
	
	h = (a>b && a>c)?a:((b>a && b>c)?b:c); // ternary method
	printf("The greatest of the three is %d",h);
}
