#include<stdio.h>
main()
{
	int i,k = 0,j;
	for(i = 1; i<=10;i++);      //loop runs 10 times but the statements are executed 0 times
	{
		printf("Test1\n");		// treated as a block
		k++;
	}
	
	printf("i = %d  k = %d",i,k);
	
	if(3>5);
	{
		printf("\nTest2\n");			//treated as a block
	}
	
	printf("%d\n",printf("\nTest3\n"));   // printf() is actually int printf() returning no. of characters printed
	
	printf("%d\n",scanf("%d",&j));        //scanf() is actually int scanf() returning 0 if input is unsuccessful
	                                      // like character for int etc and 1 if successful
	
	printf("%d\n",puts("Test4"));
	
}
