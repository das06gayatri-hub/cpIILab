//Implement a function to count the number of words in a string using pointers. 
#include<stdio.h>
int countwords(char*c)
{
	int count=0,i;
	for(i=0;*(c+i)!='\0';i++)
	if(*(c+i)==32)
	count++;
	return count+1;
}
void main()
{
	char ch[]="Hello World";
	printf("No.of words=%d",countwords(ch));
}
