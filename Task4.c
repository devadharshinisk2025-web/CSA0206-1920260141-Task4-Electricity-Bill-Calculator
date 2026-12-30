
#include <stdio.h>

int main()
{
    int previous, current, consumption;
    float bill = 0.0;

    printf("ELECTRICITY BILL CALCULATOR\n");

    printf("Enter previous meter reading: ");
    scanf("%d", &previous);

    printf("Enter current meter reading: ");
    scanf("%d", &current);

    if (previous < 0 || current < 0)
    {
        printf("Invalid meter reading.\n");
        return 1;
    }

    if (current >= previous)
        consumption = current - previous;
    else
        consumption = (10000 - previous) + current;

    if (consumption <= 100)
        bill = consumption * 1.50;
    else if (consumption <= 200)
        bill = (100 * 1.50) +
               (consumption - 100) * 2.50;
    else
        bill = (100 * 1.50) +
               (100 * 2.50) +
               (consumption - 200) * 4.00;

    printf("\nElectricity Consumption: %d units\n",
           consumption);
    printf("Total Electricity Bill: Rs. %.2f\n", bill);

    return 0;
}
