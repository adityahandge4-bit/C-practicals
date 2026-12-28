// Classification of a Triangle and Calculation of its Area and Perimeter
#include <stdio.h>
#include <math.h>
int main()
{
    int s1, s2, s3;
    printf("Enter the sides of the triangle:\n");
    scanf("%d %d %d", &s1, &s2, &s3);
    if ((s2 + s3 > s1) && (s1 + s3 > s2) && (s1 + s2 > s3))
    {
        printf("The triangle is a valid triangle\n");
        if (s1 == s2 && s2 == s3)
        {
            printf("The triangle is an equilateral triangle\n");
        }

        else if (s1 == s2 || s2 == s3 || s1 == s3)
        {
            printf("The triangle is an isosceles triangle\n");
        }

        else if (((s1 * s1) == (s2 * s2) + (s3 * s3)) || ((s2 * s2) == (s1 * s1) + (s3 * s3)) || ((s3 * s3) == (s1 * s1) + (s2 * s2)))
        {
            printf("The triangle is a right angled tringle\n");
        }

        else
        {
            printf("The triangle is a scalene triangle\n");
        }

        int choice;
        printf("\nEnter 1 for calculating area of triangle\n Enter 2 for calculating perimeter of the triangle\n");
        scanf("%d", &choice);
        float area, perimeter, s;
        perimeter = s1 + s2 + s3;
        s = perimeter / 2.0;
        area = sqrt(s * (s - s1) * (s - s2) * (s - s3));

        switch (choice)
        {
        case 1:
            printf("The area of the triangle is %f\n", area);
            break;

        case 2:
            printf("The perimeter of the traingle is %f\n", perimeter);
            break;

        default:
            printf("Enter the valid choice");
        }
    }

    else
    {
        printf("The triangle is an invalid triangle");
    }

    return 0;
}