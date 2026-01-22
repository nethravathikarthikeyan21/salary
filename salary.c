#include <stdio.h>

int main() {
    float salary, bonus, totalSalary;

    printf("Enter basic salary: ");
    scanf("%f", &salary);

    printf("Enter bonus amount: ");
    scanf("%f", &bonus);

    totalSalary = salary + bonus;

    printf("Total Salary = %.2f", totalSalary);

    return 0;
}

output:
Enter basic salary: 20000
Enter bonus amount: 3000
Total Salary = 23000.00