#include <stdio.h>
int main()
{
    int angle1;
    int angle2;
    int angle3;
    printf("First Angle : ");
    scanf("%d", &angle1);

    printf("Second  Angle : ");
    scanf("%d", &angle2);

    angle3 = 180 - (angle1 + angle2);
    printf("Third Angle : %.2d", angle3);

    return 0;
}