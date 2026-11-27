//  write a C program to find the avarage number within an array 

#include<stdio.h>
int main()
{
	int i,n,sum=0,ave;
	printf("Enter the size of an array:");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		int a[n];
		printf("Enter the elements:");
		scanf("%d",&a[i]);
		sum=sum+a[i];
		ave=sum/n;
	}
	printf("The average number is:%d",ave);
	return 0;
}
