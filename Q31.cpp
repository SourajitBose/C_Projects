#include<stdio.h>
int fact(int);
main()
{
	int i,N,sum = 0;
	printf("\nEnter the number of terms: \n");
	scanf("%d",&N);
	
	for(i = 1;i<=N;i++){
		sum += fact(i);
		}
		
	printf("\nSeries, S = 1! + 2! + 3! + 4! + ...\n");
	printf("The sum upto %dth term is = %d\n",N,sum);	
}
int fact(int n)
{
	int j,f = 1;
	for(j = 1;j<=n;j++){
		f *= j;
	}	
	return f;
}
