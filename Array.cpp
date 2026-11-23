/*Write a C program to take a input as an array and display into the screen */
#include<stdio.h>
int main()
{
int i,n;
printf("Enter the size of the input:");
scanf("%d",&n);
int a[n];
for(i=0;i<n;i++)
{
	printf("Enter the input:");
	scanf("%d",&a[i]);
}

for(i=0;i<n;i++)
{
	printf("%d",a[i]);
}
return 0;
}
