#include<stdio.h>
main()
{
	int i,j,len = 0,flag = 0;
	char str[50];
	char rev[50];
	printf("\nEnter the string: \n");
	scanf("%[^\n]s",str);
	
	for(i = 0;str[i]!='\0';i++)
		len++;
	
	for(i = 0,j = len-1;j>=0;i++,j--)
		rev[i] = str[j];
	
	for(i = 0;i<len;i++)
	{
		
		if(str[i] != rev[i])
		{
			flag = 1;
			break;
		}
	}
	printf("\nLength of string = %d\n",len);
	printf("Original string = %s\n",str);
	printf("Reversed string = %s\n",rev);
	
	if(flag)
		printf("\n%s is not a palindrome string\n",str);
	else
		printf("\n%s is a palindrome string\n",str);	
	
}
