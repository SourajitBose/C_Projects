#include<stdio.h>
int largest(int,int[]);
int max;
main()
{
	int N,i;
	printf("\nEnter the size of the array: ");
	scanf("%d",&N);
	int arr[N];
	printf("Enter the elements: \n");
	for(i = 0;i<N;i++)
		scanf("%d",&arr[i]);
	printf("\nThe array is :  \n");
	for(i = 0;i<N;i++)
		printf("%d  ",arr[i]);
	max = arr[0];
	printf("\nThe largest element in the array is = %d\n",largest(N,arr));	
	
}
int largest(int N, int arr[])
{
	if(N == 0)
		return max;
	else
		if(max<arr[N-1])
			max = arr[N-1];
		return largest(N-1,arr);
}
