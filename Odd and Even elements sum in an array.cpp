/* write a C program to find the sum of even index and odd index elements separately */

#include<stdio.h>
int main()
{
int n,i,esum=0,osum=0;
printf("Enetr the size of the array:");
scanf("%d",&n);
int a[n];
printf("Enter the elements:");
for(i=0;i<n;i++)
{
scanf("%d",&a[i]);
	if(a[i]%2==0)
		esum=esum+a[i];
	else
		osum=osum+a[i];
}
printf("\n Odd sum=%d, Even sum=%d",osum ,esum);
return 0;
}
