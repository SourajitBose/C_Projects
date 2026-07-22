#include<stdio.h>
main()
{
	int i,j,k,key,N = 0;
	printf("\nEnter the size of the array: \n");
	scanf("%d",&N);
	int arr[N];
	int f[N];
	int uniqueEle[N];
	for(i = 0;i<N;i++)			//initialisation with 0.
	{
		f[i] = 0;
		uniqueEle[i] = 0;
	}
	
	printf("\nEnter the elements of the array: \n");
	for(i = 0;i<N;i++){
		scanf("%d",&arr[i]);}
		
	printf("\n----------------------------------------------------------------------------- \n");	
		
	for(i = 0;i<N;i++)	// check the presence and freq of '0' to later replace 'read' elements to '0'
	{
		if(arr[i] == 0)
		{
			uniqueEle[0]=0;
			f[0]++;
			for(j = i+1;j<N;j++)
			{
				if(arr[j] == 0)
				f[0]++;
			}
			break;
		}
	}
	
	if(f[0] != 0)   // f[0] is non-zero, that is 0 had been encountered,
	 	k = 1;		// then starting index is 1 else 0
	else
		k = 0;
	
	for(i = 0;i<N;i++)				//read and check the freq of other elements.
	{
		if(arr[i] != 0)				//We will avoid '0'
		{
			key = arr[i];
			uniqueEle[k]=key;		//gather the unique elements
			f[k]++;					//update the freq by 1
			arr[i] = 0;
			for(j = i+1;j<N;j++)	//check whether the unique element is present more than once.
			{
				if(arr[j] == key)
				{
					f[k]++;			//hence update freq accordingly and replace all 
					arr[j] = 0;		//instances of the unique element by '0'
				}
			}
			k++;					//This rotates for all unique elements.
		}
	}
	
	printf("X\t|   \t");			//design of freq distribution table
	for(i = 0;i<k;i++)
	{
		printf("%d  ",uniqueEle[i]);
	}
	printf("\n----------------------------------------------------------------------------- \n");
	printf("f(X)\t|\t");	
	for(i = 0;i<k;i++){
		printf("%d  ",f[i]);}
	printf("\n----------------------------------------------------------------------------- \n");
		
}
