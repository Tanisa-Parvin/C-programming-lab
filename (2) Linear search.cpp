// Write a C program to perform linear search:-  

#include<stdio.h>
int main()
{
	int n,i,key,found=0,arr[50];
	printf("Enter the size of the array:");
	scanf("%d",&n);
	printf("Enter the elements:\n");
	for(i=0;i<n;i++)
	{
		scanf("%d",&arr[i]);	
	}
	printf("Enter the number to be searched:");
	scanf("%d",&key);
	for(i=0;i<n;i++)
	{
		if(arr[i]==key)
		{
			printf("Elements found at position: %d\n",i+1);
		}
		found=1;
		break;
	}
	if(found==0)
	{
		printf("Element is not found");
	}
	return 0;		
}  

