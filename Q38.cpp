#include<stdio.h>
#include<stdlib.h>
struct record
{
	char *name,*stream;
	long long roll;	// in a 64 bit Linux, long is enough. But in 64 bit Win, we use long long.
	int age,year;
	float grade;	
};
main()
{
	struct record student;
	student.name = (char *)malloc(25);
	student.stream = (char *)malloc(50);
	printf("\nEnter details : \n");
	printf("Name : ");
	gets(student.name);
	printf("Stream : ");
	gets(student.stream);
	printf("Roll No. : ");
	scanf("%lld",&student.roll);
	printf("Age : ");
	scanf("%d",&student.age);
	printf("Year : ");
	scanf("%d",&student.year);
	printf("Grade of Last Semester : ");
	scanf("%f",&student.grade);
	
	printf("\nPrinting details : \n");
	printf("Name : ");
	puts(student.name);
	printf("Stream : ");
	puts(student.stream);
	printf("Roll No. : %lld\n",student.roll);
	printf("Age : %d\n",student.age);
	printf("Year : %d\n",student.year);
	printf("Grade of Last Semester : %.2f\n",student.grade);
	printf("Structure pointer : %u\n",&student);
}
