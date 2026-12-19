#include <stdio.h>

int main()

    {
        long double Radius = 0;

        printf("Hi! Please enter Radius: ");
        scanf("%Lf", &Radius);

        Radius = 3.141592653589793238 * 2.00 * Radius;

        printf("Result: %Lf\n", Radius);

        return 0;

    }