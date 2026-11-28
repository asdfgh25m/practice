
#include <stdio.h>

int main() {
    float units, bill;

    printf("Enter electricity units consumed: ");
    scanf("%f", &units);

    if (units <= 100) {
        bill = 5 * units;
    }
    else if (units <= 200) {
        bill = 500 + (units - 100) * 7;
    }
    else {
        bill = 1200 + (units - 200) * 10;
    }

    printf("Total bill amount: %.2f\n", bill);

    return 0;
}
