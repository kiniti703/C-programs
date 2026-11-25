//program to display patient registration 
/*
Author: Bildad Gachau
Registration number: BCS-03-0135/2026
Description: Patient registration system
Date: 19/11/2026
*/
#include <stdio.h>
#include <string.h>

#define DAILY_RATE 2500.0

struct Patient {
    int id;
    char name[50];
    int age;
    float temperature;
    int daysAdmitted;
};

int main(void) {
    struct Patient p;
    char line[100];
    double cost;

    printf("Enter patient ID: ");
    fgets(line, sizeof line, stdin);
    sscanf(line, "%d", &p.id);

    printf("Enter patient name: ");
    fgets(p.name, sizeof p.name, stdin);
    p.name[strcspn(p.name, "\n")] = '\0';

    printf("Enter age: ");
    fgets(line, sizeof line, stdin);
    sscanf(line, "%d", &p.age);

    printf("Enter temperature (degrees C): ");
    fgets(line, sizeof line, stdin);
    sscanf(line, "%f", &p.temperature);

    printf("Enter number of days admitted: ");
    fgets(line, sizeof line, stdin);
    sscanf(line, "%d", &p.daysAdmitted);

    cost = p.daysAdmitted * DAILY_RATE;

    printf("\n--- Patient Details ---\n");
    printf("Patient ID       : %d\n", p.id);
    printf("Name             : %s\n", p.name);
    printf("Age              : %d\n", p.age);
    printf("Temperature      : %.1f C\n", p.temperature);
    printf("Days admitted    : %d\n", p.daysAdmitted);
    printf("Estimated cost   : KSh %.2f\n", cost);

    printf("\nPress Enter to exit...");
    getchar();
    return 0;
}