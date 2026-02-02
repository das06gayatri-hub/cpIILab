//how can you implement a program to counthe number of vowels in a string
#include<stdio.h>
#include<string.h>
void main()
{
	char a[20],count,i;
	printf("enter a string");
	gets(a);
	for(i=0;a[i]!=0;i++)
	
	{
		if(a[i]=='a'||a[i]=='A'||a[i]=='e'||a[i]=='E'||a[i]=='i'||a[i]=='I'||a[i]=='o'||a[i]=='O'||a[i]=='u'||a[i]=='U')
		count++;
		
	}
	printf("number of vowels =%d",count);
	
}
