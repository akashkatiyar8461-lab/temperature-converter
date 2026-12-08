#include <stdio.h>
#include <stdlib.h>

int main()
{
    float *temp, result;
    int choice, n, i;
    FILE *fp;

    printf("1. Celsius to Fahrenheit\n");
    printf("2. Fahrenheit to Celsius\n");
    printf("3. Celsius to Kelvin\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    if (choice < 1 || choice > 3)
    {
        printf("Invalid choice!\n");
        return 0;
    }

    printf("How many values: ");
    scanf("%d", &n);

    /* memory for n values */
    temp = (float *) malloc(n * sizeof(float));
    fp = fopen("result.txt", "w");

    for (i = 0; i < n; i++)
    {
        printf("Enter temperature: ");
        scanf("%f", &temp[i]);

        /* lowest possible temperature */
        if ((choice != 2 && temp[i] < -273.15) ||
            (choice == 2 && temp[i] < -459.67))
        {
            printf("Invalid Temperature!\n");
            continue;
        }

        if (choice == 1)
            result = (temp[i] * 9 / 5) + 32;
        else if (choice == 2)
            result = (temp[i] - 32) * 5 / 9;
        else
            result = temp[i] + 273.15;

        printf("Result = %.2f\n", result);

        /* save in file */
        fprintf(fp, "%.2f = %.2f\n", temp[i], result);
    }

    fclose(fp);
    free(temp);

    return 0;
}
