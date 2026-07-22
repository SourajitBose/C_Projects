#include<stdio.h>
main()
{
	int i,j,t,N = 0;
	printf("\nEnter the size of the array: \n");
	scanf("%d",&N);
	int arr[N];
	printf("\nEnter elements of the array: \n");
	for(i = 0;i<N;i++){
		scanf("%d",&arr[i]);}
		
	for(i = 0;i<N-1;i++)				//Bubble Sort(Ascending)
	{
		for(j = 0;j<(N-1-i);j++)
		{
			if(arr[j]>arr[j+1])
			{
				t = arr[j];
				arr[j] = arr[j+1];
				arr[j+1] = t;
			}
		}	
	}
	
	printf("\nThe Sorted Array is : \n");
	for(i = 0;i<N;i++){
		printf("%d ",arr[i]);}
	
}
