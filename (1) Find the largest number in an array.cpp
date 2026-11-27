// write a C program to find the largest number within an array 

#include<stdio.h>
int main()
{
	int i,n,max;
	printf("Enter the size of an array:");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		int a[n];
		max=a[0];
		printf("Enter the elements:");
		scanf("%d",&a[i]);
		if(a[i]>max)
		{
			max=a[i];
		}	
	}
	printf("Largest=%d",max);
	return 0;
}
