#include<stdio.h>
#include<stdlib.h>
main()
{
	FILE *fr,*fw;
	char c;
	fr = fopen("File_to_be_copied.txt","r");
	fw = fopen("BLANK_TARGET.txt","w");
	while((c = getc(fr))!= EOF)
	{
		if(ferror(fr))
		{
			printf("Error occurred. System exiting.....\n");
			exit(0);	
		}
		putc(c,fw);
	}
	printf("File Data successfully copied.");
	fclose(fr);
	fclose(fw);
}
