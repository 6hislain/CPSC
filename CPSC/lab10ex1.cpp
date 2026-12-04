/*
Name:
Lab: 10 exercise 1
Purpose: structures
*/

#include <stdio.h>
#include <math.h>

// declare structure
struct FlowTransmitter {
	float q;
	float c;
	float dp;
	char name[25];
};

FlowTransmitter get_BaseData() {
	FlowTransmitter transmitter;

	// get name
	printf("\nEnter the name of the flow transmitter: ");
	gets_s(transmitter.name);

	// get flow coefficient
	printf("Enter the flow coefficient for %s: ", transmitter.name);
	scanf_s("%f", &transmitter.c);
	getchar();

	return transmitter;
}

// get differential pressure
FlowTransmitter get_dpData(FlowTransmitter transmitter) {
	printf("\nEnter the differential pressure reading from %s (inches of water): ", transmitter.name);
	scanf_s("%f", &transmitter.dp);
	getchar();
	return transmitter;
}

// calculate flow = coefficient * sqrt(differential pressure)
FlowTransmitter calc_Flow(FlowTransmitter transmitter) {
	transmitter.q = transmitter.c * sqrt(transmitter.dp);
	return transmitter;
}

void main101() {
	// declare 2 structures
	FlowTransmitter transmitter1, transmitter2;
	int quit = 0;

	do {
		// get name & coefficient
		transmitter1 = get_BaseData();
		transmitter2 = get_BaseData();

		// get differential pressure
		transmitter1 = get_dpData(transmitter1);
		transmitter2 = get_dpData(transmitter2);

		// calculate flow = coefficient * sqrt(differential pressure)
		transmitter1 = calc_Flow(transmitter1);
		transmitter2 = calc_Flow(transmitter2);

		// print results
		printf("\n%10s %14s %15s\n", transmitter1.name, transmitter2.name, "V-101");
		printf("%10.2f lpm %10.2f lpm %10.2f %%\n", transmitter1.q, transmitter2.q, (transmitter1.q - transmitter2.q) / 875 * 100);

		printf("\nAnother differential pressure reading? (yes = 1/no = 0): ");
		scanf_s("%d", &quit);
	} while (quit == 1);
}