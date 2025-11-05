/*
Name:George Njau
Adm:CT100/G/26242/25
Des:CAT 2 where it should print the grosspay taxes and the net pay of a worker
*/

#include <stdio.h>

int main() {
    float hours, wage;
    float grossPay, tax, netPay;

    printf("Enter hours worked in a week: ");
    scanf("%f", &hours);

    printf("Enter hourly wage: ");
    scanf("%f", &wage);

    // Calculate gross pay
    if (hours <= 40)
        grossPay = hours * wage;
    else
        grossPay = (40 * wage) + ((hours - 40) * wage * 1.5);

    // Calculate taxes
    if (grossPay <= 600)
        tax = 0.15 * grossPay;
    else
        tax = (0.15 * 600) + (0.20 * (grossPay - 600));

    // Calculate net pay
    netPay = grossPay - tax;

    // Display results
    printf("\nGross Pay: $%.2f\n", grossPay);
    printf("Taxes: $%.2f\n", tax);
    printf("Net Pay: $%.2f\n", netPay);

    return 0;
}