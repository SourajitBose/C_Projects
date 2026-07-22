#include<stdio.h>
#include<ctype.h>
main()
{
	int i,j = 1;
	char str[50];
	char toggleCase[50];
	printf("\nEnter the string: \n");
	gets(str);
	
	for(i = 0;str[i] != '\0';i++)
	{
		if(islower(str[i]))
			toggleCase[i] = toupper(str[i]);
		else if(isupper(str[i]))
			toggleCase[i] = tolower(str[i]);
		else
			toggleCase[i] = str[i];
	}
	toggleCase[i] = '\0';
	
	printf("Original string = %s\n",str);
	printf("Toggled Case string = %s\n",toggleCase);	
	
}
