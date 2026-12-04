/*
Name:
Lab: 10 exercise 2
Purpose: PID structure
*/

#include <stdio.h>

// declare structure
struct pid {
	float sp;
	float pv;
	float mo;
	int action;
	float kp;
};

// get user input
pid data_input() {
	pid controller;

	printf("Enter the SP (0-100%)? ");
	scanf_s("%f", &controller.sp);
	getchar();

	printf("Enter the MO (0-100%)? ");
	scanf_s("%f", &controller.mo);
	getchar();

	printf("Enter the action of the controller (1-Direct, 2-Reverse)? ");
	scanf_s("%d", &controller.action);
	getchar();

	printf("Enter the Kp? ");
	scanf_s("%f", &controller.kp);
	getchar();

	return controller;
}

// calculate controller output
float calc_co(pid controller) {
	float err = controller.sp - controller.pv; // reverse action by default

	// direct action
	if (controller.action == 1)
		err = controller.pv - controller.sp;

	float output = controller.mo + controller.kp * err;

	// max and min output
	if (output > 100)
		output = 100;
	else if (output < 0)
		output = 0;

	return output;
}

void main102() {
	pid	controller = data_input();
	char quit = 'n';

	do {
		printf("Enter the PV (0-100%)? ");
		scanf_s("%f", &controller.pv);
		getchar();

		printf("Controller output is: %.2f %%\n", calc_co(controller));

		printf("Calculate another CO (y/n)? ");
		scanf_s(" %c", &quit);
		getchar();

	} while (quit == 'y');
}