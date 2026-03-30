 //Write a program to swap two numbers using call by reference. 
 #include<stdio.h>
 void swapnumber(int *x,int *y){
 
 int temp;
 temp=*x;
 *x=*y;
 *y=temp;
}
void main()
{
	int a,b;
	printf("Enter two numbers:");
	scanf("%d %d",&a,&b);
	printf("Before Swapping:a=%d,b=%d\n",a,b);
	swapnumber(&a,&b);
	printf("After swapping:a=%d,b=%d\n",a,b);
}
 
 	
 
