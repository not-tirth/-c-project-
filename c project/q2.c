#include <stdio.h>
int main()
{
    float base, HRA, DA, TA, gross;

    printf("Enter Base Salary");
        scanf("%f", &base);
    printf("Enter HRA");
        scanf("%f", &HRA);
    printf("Enter DA");
        scanf("%f", &DA);
    printf("Enter TA");
        scanf("%f", &TA);

        float grosssalary = base + (base * HRA / 100) + (base * DA / 100 ) +(base * TA / 100);

        printf("gross salary %0.2f", grosssalary);


    return 0;
}