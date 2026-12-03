/*
Name:
Lab: 9 exercise 2
Purpose: palindrome
*/

#include <stdio.h>
#include <string.h>

void main92() {
	// declare variables
	char phrase[50], forward[50], backward[50];

	// get user input
	printf("Enter a string to be tested: ");
	gets_s(phrase);

	// remove capital, space, special characters, and punctuation
	for (int x = 0; x < 50; x++) {
		if (phrase[x] > 'A' && phrase[x] < 'Z') {
			phrase[x] = phrase[x] + 32;
		}
	}

	// copy the cleaned string to forward
	strcpy_s(forward, phrase);

	// reverse the string and store it in backward
	for (int x = 0; x < strlen(phrase); x++) {
		backward[x] = phrase[strlen(phrase) - 1 - x];
	}
	backward[strlen(phrase)] = '\0';

	// print results
	if (strcmp(forward, backward) == 0) 
		printf("\nThe string is a palindrome.\n");
	else 
		printf("\nThe string is NOT a palindrome.\n");
	
}