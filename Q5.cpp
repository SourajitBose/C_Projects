#include<stdio.h>
main()
{
	int subi,i,num_of_sub,tot,sum;
	float avg,percent_avg;
	char grade[6]= "";
	sum = 0;
	
	printf("Enter the total marks of each subject: \n");
	scanf("%d",&tot);
	printf("Enter the total number of subjects: \n");
	scanf("%d",&num_of_sub);
	
	for(i = 1;i<=num_of_sub;i++)
	{
		printf("Enter the marks of subject %d: \n",i);
		scanf("%d",&subi);
		
		sum = sum + subi;
	}
	avg = (float)sum/num_of_sub;
	percent_avg = (float)avg/tot*100;
	
	if(percent_avg >= 90 && percent_avg <= 100)
	{
		grade[0] = 'O';
	}
	else if(percent_avg >= 80 && percent_avg < 90)
	{
		grade[0] = 'E';
	}
	else if(percent_avg >= 70 && percent_avg < 80)
	{
		grade[0] = 'A';
	}
	else if(percent_avg >= 60 && percent_avg < 70)
	{
		grade[0] = 'B';
	}
	else if(percent_avg >= 50 && percent_avg < 60)
	{
		grade[0] = 'C';
	}
	else if(percent_avg >= 40 && percent_avg < 50)
	{
		grade[0] = 'D';
	}
	else
	{
		grade[0] = 'F';
		grade[1] = 'A';
		grade[2] = 'I';
		grade[3] = 'L';
	}
	printf("\n Sum = %d ,Average = %f ,Percent Average = %f %c \n",sum,avg,percent_avg,'%');
	printf("The grade of the student is : %s",grade);
}
