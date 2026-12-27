// Calculation of Final Amount Payable After Discount and Sales Tax Using printf() and scanf()
#include <stdio.h>
int main()
{
    float amount, discount, tax;
    float discounted_price, price, tax_amount, final_amount;

    printf("Enter the price of the product:\n");
    scanf("%f", &amount);
    printf("Enter the percent of dicount offered on the product:\n");
    scanf("%f", &discount);
    discounted_price = (amount * discount) / 100.00;
    price=amount-discounted_price;
    printf("The price that will be deducted is %f\n",discounted_price);
    printf("The amount that has to be payed after deducting the discount price is %f\n",price);
    printf("Enter the tax liable on the discounted_price:\n");
    scanf("%f", &tax);
    tax_amount = (price * tax) / 100.00;
    printf("The amount of tax a customer has to pay along with deducted amount is %f\n",tax_amount);
    final_amount = price + tax_amount;

    printf("The final amount that a customer has to pay is %f\n", final_amount);
    return 0;
}