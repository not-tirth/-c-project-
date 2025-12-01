#include <stdio.h>
#define value 1.8
int main()
{

    float c, f;
    printf("Enter temperature in Celsius:");
    scanf("%f", &c);

    f = (value * c) + 32;
    printf("Temperature in Fahrenheit: %0.2f", f);

    return 0;
}