#include<stdio.h>
main()
{
	int i,j = 1;
	char str[50];
	char abbr[50];
	printf("\nEnter the string: \n");
	gets(str);
	
	abbr[0] = str[0];		// assuming both-sided trimmed string
	for(i = 0;str[i] != '\0';i++)
	{
		if(str[i]==' ')
		{
			abbr[j] = str[i+1];
			j++;
		}
	}
	abbr[--i] = '\0';
	
	printf("Original string = %s\n",str);
	printf("Abbreviated string = %s\n",abbr);	
	
}
