#include<stdio.h>
#include<stdlib.h>
struct record
{
	char *name,*stream;
	long long roll;	// in a 64 bit Linux, long is enough. But in 64 bit Win, we use long long.
	int year,tot,sub[5];	//subject array of 5 subjects' marks
};
float avg(struct record *);
main()
{
	int i = 0;
	struct record student;
	
	struct record *sptr = &student;			//structure pointer 
	
	student.name = (char *)malloc(25);
	student.stream = (char *)malloc(50);
	printf("\nEnter details : \n");
	printf("Name : ");
	gets(student.name);
	printf("Stream : ");
	gets(student.stream);
	printf("Roll No. : ");
	scanf("%lld",&student.roll);
	printf("Year : ");
	scanf("%d",&student.year);
	printf("Maximum marks of each subject : ");
	scanf("%d",&student.tot);
	printf("\nEnter marks in 5 subjects : \n");
	for(i=0;i<5;i++)
	{
		printf("Enter marks in sub[%d] : ",i);
		scanf("%d",&student.sub[i]);
	}
	
	printf("\nPrinting details : \n");
	printf("Name : ");
	puts(student.name);
	printf("Stream : ");
	puts(student.stream);
	printf("Roll No. : %lld\n",student.roll);
	printf("Year : %d\n",student.year);
	printf("Marks in 5 subjects :\n");
	for(i=0;i<5;i++)
		printf("sub[%d] : %d\n",i,student.sub[i]);
	
	printf("Marks %% = %.2f\n",avg(sptr));
	printf("Structure pointer : %u\n",&student);
}
float avg(struct record *s)
{
	int t = 5*(s->tot);
	int *subject = s->sub;
	int i,sum = 0;
	for(i=0;i<5;i++)
	{
		sum += *subject;
		subject++;
	}

	return (sum/(float)t*100);
}
