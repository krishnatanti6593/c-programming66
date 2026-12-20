#include <stdio.h>

struct Employee {
    int id;
    char name[50];
    float salary;
};

int main() {
    struct Employee e[5];
    int i, max = 0;

    // Input employee details
    for(i = 0; i < 5; i++) {
        printf("Enter ID, Name and Salary of employee %d:\n", i+1);
        scanf("%d %s %f", &e[i].id, e[i].name, &e[i].salary);
    }

    // Find highest salary
    for(i = 1; i < 5; i++) {
        if(e[i].salary > e[max].salary) {
            max = i;
        }
    }

    // Display employee with highest salary
    printf("\nEmployee with highest salary:\n");
    printf("ID: %d\n", e[max].id);
    printf("Name: %s\n", e[max].name);
    printf("Salary: %.2f\n", e[max].salary);

    return 0;
}
