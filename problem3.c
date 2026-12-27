// Recording Class Test Marks and Finding Minimum, Maximum, and Number of Students Passed
#include <stdio.h>
int main()
{
    int n;
    printf("Enter the value of n:\n");
    scanf("%d", &n);
    int marks[n];
    int min, max, passed_std = 0;
    // printf("Enter the marks of the students:\n");
    for (int i = 0; i < n; i++)
    {
        printf("Enter the marks of student %d:\n",i+1);
        scanf("%d", &marks[i]);
    }

    min = marks[0];
    max = marks[0];

    for (int i = 0; i < n; i++)
    {
        if (marks[i] > 35)
        {
            passed_std++;
        }

        if (marks[i] > max)
        {
            max=marks[i];
        }

        if (marks[i] < min)
        {
            min=marks[i];
        }
    }

    printf("%d number of students are passed in their examination\n", passed_std);
    printf("The maximum marks scored by the students is %d\n", max);
    printf("The minimum marks scored by the students is %d\n", min);
}
