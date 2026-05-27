#include <stdio.h>
// Define structure
struct employee {
int id;
char name[50];
float salary;
};
int main() {
// Declare structure variable
struct employee emp;
// Input employee details
printf("Enter Employee ID: ");
scanf("%d", &emp.id);
printf("Enter Employee Name: ");
scanf("%s", emp.name);
printf("Enter Employee Salary: ");
scanf("%f", &emp.salary); // Display employee details
 printf("\nEmployee Details\n");
 printf("-----------------\n");
 printf("ID     : %d\n", emp.id);
 printf("Name   : %s\n", emp.name);
 printf("Salary : %.2f\n", emp.salary);
 return 0;
}
out put:
Enter Employee ID: A25126506022
Enter Employee Name: N.PUSHPA
Enter Employee Salary: 45000
Employee Details
-----------------
ID     : A25126506022
Name   : N.PUSHPA
Salary : 45000.00





