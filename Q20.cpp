#include<stdio.h>
#include<math.h>
main()
{
	int i,j = 0,dec = 0;
	int bin[50];
	char cbin[51];
	printf("\nEnter the binary number: \n");
	scanf("%s",cbin);
	for(i = 0;cbin[i]!='\0';i++){
		bin[i] = cbin[i]-48;}
		
	bin[i]=999;
	
	printf("\nThe Binary Number: ");
	for(i = 0;bin[i]!=999;i++){
		printf("%d",bin[i]);}
	i--;
	while(i >= 0)
	{
		dec += (int)bin[i]*pow(2,j);
		i--;
		j++;
	}
	
	printf("\nThe Decimal Number: %d\n",dec);
	
}
