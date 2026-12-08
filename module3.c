#include <stdio.h>

/* function for conversion */
float toFahrenheit(float celsius)
{
    float f;
    f = (celsius * 9 / 5) + 32;
    return f;
}

int main()
{
    float celsius, f;

    printf("Enter Temperature in Celsius: ");
    scanf("%f", &celsius);

    if (celsius < -273.15)
    {
        printf("Invalid Temperature Entered!");
    }
    else
    {
        f = toFahrenheit(celsius);

        float *p = &f;    /* pointer to the answer */
        printf("Fahrenheit = %.2f F", *p);
    }
    return 0;
}
