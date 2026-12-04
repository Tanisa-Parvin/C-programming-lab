// Write a C program to perform linear search:-  

#include<stdio.h>
int main()
{
	int n,i,key,found=0;
	printf("Enter the size of the array:");
	scanf("%d",&n);
	int a[n];
	printf("Enter the elements:");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);	
	}
	printf("Enter the number to be searched:");
	scanf("%d",&key);
	for(i=0;i<n;i++)
	{
		if(a[i]==key)
		{
			found=1;
		}
	}
	if(found==1)
	{
		printf("Yes, The number is present in position: %d\n",i+1);
	}
	else
	{
		printf("No, The number is not present");
	}
	return 0;
		
}  

