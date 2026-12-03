/*
Name:
Lab: 9 exercise 3
Purpose: number arrays in functions
*/

#include <stdio.h>

// function prototypes
int Get_Increment();
float Do_Calcs(float input, float urv, float lrv, int option);
void Print_Results(float percent[], float mA[], float kPa[], float psi[], int size);

void main93() {
    // declare variables
    int increment;
    float percent[101];
    float mA[101];
    float kPa[101];
    float psi[101];
    int count = 0;

    increment = Get_Increment();

    // do some math
    for (int i = 0; i <= 100; i += increment, count++) {
        percent[count] = (float)i;
        mA[count] = Do_Calcs(percent[count] / 100, 20, 4, 1);   // URV=20, LRV=4
        kPa[count] = Do_Calcs(percent[count] / 100, 100, 20, 2); // URV=100, LRV=20
        psi[count] = Do_Calcs(percent[count] / 100, 15, 3, 3);   // URV=15, LRV=3
    }

    // print result
    Print_Results(percent, mA, kPa, psi, count);
}

int Get_Increment() {
    int num;

    do {
        printf("Enter an integer increment (1 - 50%): ");
        scanf_s("%d", &num);
        getchar();
    } while (num < 1 || num > 50);

    return num;
}

float Do_Calcs(float input, float urv, float lrv, int option) {
    float output;

    switch (option) {
    // current (4-20 mA)
    case 1:
        output = input * (urv - lrv) + lrv;
        break;
    // pressure (20-100 kPa)
    case 2:
        output = input * (urv - lrv) + lrv;
        break;
    // pressure (3-15 psi)
    case 3:
        output = input * (urv - lrv) + lrv;
        break;
    default:
        output = 0.0;
        break;
    }

    return output;
}

void Print_Results(float percent[], float mA[], float kPa[], float psi[], int size) {
    printf("\n%10s %13s %14s %14s\n", "Percent", "Current", "Pressure", "Pressure");

    for (int i = 0; i < size; i++) {
        printf("%9.1f%% %10.1f mA %10.0f kPa %10.1f psi\n", percent[i], mA[i], kPa[i], psi[i]);
    }
}
