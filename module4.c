#include <stdio.h>

/* both values kept together */
struct Temp
{
    float celsius;
    float fahrenheit;
};

int main()
{
    struct Temp t;

    printf("Enter Temperature in Celsius: ");
    scanf("%f", &t.celsius);
    t.fahrenheit = (t.celsius * 9 / 5) + 32;

    printf("\nCelsius = %.2f C\n", t.celsius);
    printf("Fahrenheit = %.2f F\n", t.fahrenheit);
    return 0;
}
