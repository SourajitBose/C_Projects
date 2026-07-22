#include<stdio.h>
main()
{
	int i,j,t,key,found = 0,N = 0,mid,low = 0,high;
	printf("\nEnter the size of the array: \n");
	scanf("%d",&N);
	int arr[N];
	printf("\nEnter elements of the array: \n");
	for(i = 0;i<N;i++){
		scanf("%d",&arr[i]);}
		
	printf("\nEnter element to be searched: \n");	
	scanf("%d",&key);
		
	for(i = 0;i<N;i++)				//Linear Search
	{
		if(arr[i] == key)
		{
			found = 1;
			break;
		}
	}
	if(found)
		printf("\nSearch successful by Linear Search. Index = %d \n",i);
	else
		printf("\nSearch unsuccessful by Linear Search.\n");
		
		
		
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
		
	high = N;
	found = 0;
	for(i = low;i<high;i++)				//Binary Search
	{
		mid = (low+high)/2;
		if(arr[mid]==key)
		{
			found = 1;
			break;
		}
		else if(arr[mid]>key)
		{
			high = mid-1;
		}
		else
		{
			low = mid+1;
		}
	}
	
	if(found)
		printf("\nSearch successful by Binary Search. Index(in the sorted array)= %d \n",mid);
	else
		printf("\nSearch unsuccessful by Binary Search.\n");
}
