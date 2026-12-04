/* MADE BY - UJAVAL ASHOK SHARMA
   DDU - IT - F3
   ROLL NO - 131
*/

// This is PSC lab manual's 6th experiment 3rd practical//

/* Program: To search for the sub string in the subject string
   Description: user will enter a main(subject) string then he 
		will enter the sub string that he wants to find
		in the main string then the code will find the 
		sub string and wherever it finds the sub string 
		first it will bring that position's index number
*/

#include<stdio.h>
#include<string.h>
int main()
{
	int i,j,k,found = -1;
	char text[100],pattern[100];

	printf("Enter main string: ");
	fgets(text,sizeof(text),stdin);

	printf("Enter substring to search: ");
	fgets(pattern,sizeof(pattern),stdin);

	text[strcspn(text,"\n")] = '\0';
	pattern[strcspn(pattern,"\n")] = '\0';

	int text_len = strlen(text);
	int pattern_len = strlen(pattern);

	for(i=0;i <= text_len - pattern_len;i++)
	{
		for(j=0;j < pattern_len;j++)
		{
			if(text[i + j] != pattern[j])
				break;
		}
		
		if(j==pattern_len)
		{
			found = 1;
			printf("\nPattern found at index: %d\n",i);
			break;
		}

	}
	
	if(!found)
		printf("\nPattern not found in the subject string\n");

	return 0;
}