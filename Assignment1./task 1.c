#include <stdio.h>

int main()
{
    float distance, fare;
    int peak, student;

    printf("Enter distance: ");
    scanf("%f", &distance);

    printf("Peak hour (1=yes, 0=no): ");
    scanf("%d", &peak);

    printf("Student (1=yes, 0=no): ");
    scanf("%d", &student);

    if (distance <= 0)
    {
        printf("Invalid distance");
        return 0;
    }

    fare = 20 + distance * 5;

    if (peak == 1)
        fare += 10;

    if (student == 1)
        fare -= fare * 0.20;

    printf("Final fare = %.2f", fare);

    return 0;
}