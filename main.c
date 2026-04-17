#include <stdio.h>

int main() {
    float salary, bonus, total;

    printf("Enter salary: ");
    scanf("%f", &salary);

    if(salary <= 0) {
        printf("Invalid Input");
    }
    else if(salary < 20000) {
        bonus = salary * 0.10;
        total = salary + bonus;
        printf("Bonus: %.0f\nTotal: %.0f", bonus, total);
    }
    else if(salary <= 50000) {
        bonus = salary * 0.15;
        total = salary + bonus;
        printf("Bonus: %.0f\nTotal: %.0f", bonus, total);
    }
    else {
        bonus = salary * 0.20;
        total = salary + bonus;
        printf("Bonus: %.0f\nTotal: %.0f", bonus, total);
    }

    return 0;
}