#include <stdio.h>

int main() {
    int choice;
    float temp, converted;

    printf("1. Celsius to Fahrenheit\n"
           "2. Fahrenheit to Celsius\nEnter choice: ");
    scanf("%d", &choice);

    /* check which option is chosen */
    if (choice == 1) {
        printf("Enter Celsius: ");
        scanf("%f", &temp);
        converted = (temp * 9.0 / 5.0) + 32.0;
        printf("Result: %.2f Fahrenheit\n", converted);
    } else if (choice == 2) {
        printf("Enter Fahrenheit: ");
        scanf("%f", &temp);
        converted = (temp - 32.0) * 5.0 / 9.0;
        printf("Result: %.2f Celsius\n", converted);
    } else {
        printf("Invalid choice!\n");
    }

    return 0;
}
