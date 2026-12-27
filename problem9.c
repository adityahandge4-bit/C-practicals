// Updating an Account Balance Using Pointers in C
#include<stdio.h>
int main(){
    float balance;
    printf("Enter the account balance of the customer:\n");
    scanf("%f",&balance);
    float deposited_amount;
    printf("The deposited amount is:\n");
    scanf("%f",&deposited_amount);
    float updated_balance;
    float *ptr1;
    ptr1=&balance;
    if (*ptr1<=1)
    {
        printf("Enter the proper bank balance");
    }

    else if ((*ptr1)>1)
    {
        updated_balance=(*ptr1)+deposited_amount;
        printf("The current balance of the customer's bank account is %f",updated_balance);
    }

    return 0;
    
    
}