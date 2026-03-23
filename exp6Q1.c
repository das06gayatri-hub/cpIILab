//Write a program to input an array of integers and print them using pointers.
#include<stdio.h>
void main()
{
	int arr[5],*p;
	printf("ENTER 5 ELEMENTS\n");
	for(p=arr;p<arr+5;p++)
	scanf("%d",p);
	printf("Array elements:\n");
	for(p=arr;p<arr+5;p++)
	printf("%d\n",*p);
} 
