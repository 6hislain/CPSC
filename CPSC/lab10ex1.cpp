/*
Name: 
Lab: 10 exercise 1
Purpose: structures
*/

#include <stdio.h>

struct FlowTransmitter {
	float q;
	float c;
	float dp;
	char name[25];
};

void get_BaseData() {}

void get_dpData() {}

void calc_Flow() {}

void main101() {
	FlowTransmitter transmitter1, transmitter2;

	printf("Enter the name of the flow transmitter: ");
	scanf_s("%s", &transmitter1.name);
	getchar();

	printf("Enter the flow coefficient for %s: ", transmitter1.name);
	scanf_s("%f", &transmitter1.c);
	getchar();

	printf("\nEnter the name of the flow transmitter: ");
	scanf_s("%s", &transmitter2.name);
	getchar();

	printf("Enter the flow coefficient for %s: ", transmitter2.name);
	scanf_s("%f", &transmitter2.c);
	getchar();

	printf("\nEnter the differential pressure reading from %s (inches of water): ", transmitter1.name);
	scanf_s("%f", &transmitter1.dp);
	getchar();

	printf("\nEnter the differential pressure reading from %s (inches of water): ", transmitter2.name);
	scanf_s("%f", &transmitter2.dp);
	getchar();
}