//WRITE A PROGRAM TO PRINT THE NUMBER OF WORDS IN A SENTENCE
#include<stdio.h>
main()
{
	char s[25];
	int i,count=0;
	printf("Enter a sentence");
	gets(s);
	for(i=0;s[i]!=0;i++)
	if(s[i]==32)
	count++;
	printf("The number of words in a sentence %d",count+1);
	
}
