#include<stdio.h>
main()
{
	int i,max,min,N = 0;
	printf("\nEnter the size of the array: \n");
	scanf("%d",&N);
	int arr[N];
	printf("\nEnter elements of the array: \n");
	for(i = 0;i<N;i++){
		scanf("%d",&arr[i]);}
		
	max = arr[0];
	min = arr[0];
	for(i = 0;i<N;i++)
	{
		if(arr[i]>max)
			max = arr[i];
		if(arr[i]<min)
			min = arr[i];
	}
	
	printf("\nThe Maximum number is %d \n",max);
	printf("\nThe Minimum number is %d \n",min);
	
}
