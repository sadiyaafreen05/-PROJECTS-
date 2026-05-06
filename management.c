#include <stdio.h>
#include <stdlib.h>

#define MAX 100

// Structure for Employee
struct Employee {
    int id;
    char name[50];
    float basicSalary;
    float hra;
    float da;
    float grossSalary;
};

struct Employee emp[MAX];
int count = 0;

// Function to add employee
void addEmployee() {
    printf("\nEnter Employee ID: ");
    scanf("%d", &emp[count].id);

    printf("Enter Name: ");
    scanf("%s", emp[count].name);

    printf("Enter Basic Salary: ");
    scanf("%f", &emp[count].basicSalary);

    // Salary calculation
    emp[count].hra = emp[count].basicSalary * 0.20;
    emp[count].da = emp[count].basicSalary * 0.10;
    emp[count].grossSalary = emp[count].basicSalary + emp[count].hra + emp[count].da;

    count++;

    printf("\n✅ Employee Added Successfully!\n");
}

// Function to display employees
void displayEmployees() {
    if (count == 0) {
        printf("\nNo records found!\n");
        return;
    }

    printf("\n--- Employee Records ---\n");

    for (int i = 0; i < count; i++) {
        printf("\nID: %d", emp[i].id);
        printf("\nName: %s", emp[i].name);
        printf("\nBasic Salary: %.2f", emp[i].basicSalary);
        printf("\nHRA: %.2f", emp[i].hra);
        printf("\nDA: %.2f", emp[i].da);
        printf("\nGross Salary: %.2f\n", emp[i].grossSalary);
    }
}

// Function to search employee
void searchEmployee() {
    int id, found = 0;
    printf("\nEnter Employee ID to search: ");
    scanf("%d", &id);

    for (int i = 0; i < count; i++) {
        if (emp[i].id == id) {
            printf("\nEmployee Found!\n");
            printf("Name: %s\n", emp[i].name);
            printf("Gross Salary: %.2f\n", emp[i].grossSalary);
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("\nEmployee not found!\n");
    }
}

// Main function
int main() {
    int choice;

    while (1) {
        printf("\n\n==== Employee Salary Management System ====");
        printf("\n1. Add Employee");
        printf("\n2. Display Employees");
        printf("\n3. Search Employee");
        printf("\n4. Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                addEmployee();
                break;
            case 2:
                displayEmployees();
                break;
            case 3:
                searchEmployee();
                break;
            case 4:
                exit(0);
            default:
                printf("\nInvalid choice!");
        }
    }

    return 0;
}