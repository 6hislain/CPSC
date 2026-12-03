/*
Name:
Lab: 9 exercise 1
Purpose: count i's in a sentence
*/

#include <stdio.h>

void main91() {
	// declare & initialize variables
	int count_i = 0;
	char sentence[50];

	// get user input
	printf("Enter a string to be tested: ");
	gets_s(sentence);

	// count i's
	for (int count = 0; count < 50; count++) {
		if (sentence[count] == 'i')
			count_i++;
	}

	// print result
	printf("\nThere are %d i's in the string.\n", count_i);
}