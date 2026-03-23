//Implement a function to find the largest element in an array using pointers. 
#include<stdio.h>
int largest(int arr[])
{
	int max;
	int*p;
	printf("Enter 5 elements:\n");
	for(p=arr;p<arr+5;p++)
	scanf("%d",p);
	max=*arr;
	
	for(p=arr;p<arr+5;p++)
	if(*p>max)
	max=*p;
	
	return max;
}
	
	void main()
	{
	int max, b[]={1,2,3,4,5};
		printf("Largest number:%d",largest(b));
	}
	

