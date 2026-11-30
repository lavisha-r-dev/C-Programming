#include<stdio.h>
int main()
{
    int choice;
    float side, length, breadth, base, height, area;

    printf("1. Square\n");
    printf("2. Triangle\n");
    printf("3. Rectangle\n");

    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1:
            printf("Enter side: ");
            scanf("%f", &side);

            area = side * side;
            printf("Area of Square = %.2f", area);
            break;

        case 2:
            printf("Enter base: ");
            scanf("%f", &base);

            printf("Enter height: ");
            scanf("%f", &height);

            area = 0.5 * base * height;
            printf("Area of Triangle = %.2f", area);
            break;

        case 3:
            printf("Enter length: ");
            scanf("%f", &length);

            printf("Enter breadth: ");
            scanf("%f", &breadth);

            area = length * breadth;
            printf("Area of Rectangle = %.2f", area);
            break;

        default:
            printf("Invalid choice");
    }
    return 0;
}
