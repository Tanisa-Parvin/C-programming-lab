// write a C program to find the Smallest number within an array 

#include<stdio.h>
int main()
{
	int i,n,min;
	printf("Enter the size of an array:");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		int a[n];
		min=a[0];
		printf("Enter the elements:");
		scanf("%d",&a[i]);
		if(a[i]<min)
		{
			min=a[i];
		}	
	}
	printf("Smallest=%d",min);
	return 0;
}
