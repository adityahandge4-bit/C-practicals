// Testing Prime Number and Finding Smallest Divisor, GCD, and LCM Using Functions
#include <stdio.h>
int main()
{

    int choice;
    printf("Enter the value as 1 for checking the prime number\n Enter 2 for knowing the smallest divisor and gcd and lcm\n");
    scanf("%d", &choice);
    int n;
    int num;
    int sd;
    switch (choice)
    {
    case 1:
        printf("Enter the value of n:");
        scanf("%d", &n);

        int prime = 0;

        if (n <= 1)
        {
            prime = 1;
        }

        for (int i = 2; i * i <= n; i++)
        {
            if (n % i == 0)
            {
                prime = 1;
                break;
            }
        }

        if (prime == 1)
        {
            printf("%d is not a prime number", n);
        }

        else
        {
            printf("%d is a prime number", n);
        }

        break;

    case 2:
        // Smallest divisor
        printf("Enter the value of num:\n");
        scanf("%d", &num);

        for (int i = 1; i <num; i++)
        {
            if (num%i==0)
            {
                sd = i;
                break;
            } 
        }

        printf("The smallest divisor of %d is %d\n", num, sd);

        int a, b;
        int gcd, lcm;
        printf("Enter the value of a and b:\n");
        scanf("%d %d", &a, &b);
        int min;
        if (a < b)
        {
            min = a;
        }

        else if (b < a)
        {
            min = b;
        }

        for (int i = 1; i < min; i++)
        {
            if (a % i == 0 && b % i == 0)
            {
                gcd = i;
            }
        }
        printf("The gcd of %d and %d is %d\n", a, b, gcd);

        lcm = (a * b) / gcd;
        printf("The lcm of %d and %d is %d\n", a, b, lcm);

        break;

        default:
        printf("Enter the valid choice!");
    }

return 0;
}
