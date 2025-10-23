#include <stdio.h>
/*name: Alex Gatunga  reg no:PA106/29387/25
Desc: To calculate electricity bill according to units consumed*/
// Function declaration
float calculateElectricBill(int units);

int main() {
    int units;
    float bill;

    printf("Enter the number of units consumed: ");
    scanf("%d", &units);

    bill = calculateElectricBill(units);

    printf("Total bill = KSh. %.2f\n", bill);
    return 0;
}

// Function definition
float calculateElectricBill(int units) {
    float amount;

    if (units <= 100) {
        amount = units * 10;
    }
    else if (units <= 200) {
        amount = (100 * 10) + ((units - 100) * 15);
    }
    else {
        amount = (100 * 10) + (100 * 15) + ((units - 200) * 20);
    }

    return amount;
}
