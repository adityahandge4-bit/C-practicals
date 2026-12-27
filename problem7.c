// C program using structures to store customer details and display all customer details, customer names with mobile numbers, and customers from a given city.
#include<stdio.h>
struct customer{
    char cus_name[45];
    double number;
    char city[45];
};
int main(){
    struct customer e[5];
    for (int i = 0; i < 5; i++)
    {
        printf("Enter the name of customer %d: \n",i+1);
        scanf(" %[^\n]",e[i].cus_name);
        printf("Enter the mobile number of the customer:\n");
        scanf("%lf",&e[i].number);
        printf("Enter the city of customer belongs to:\n");
        scanf(" %[^\n]",e[i].city);

    }

    printf("The details of the customers are as follows:\n");

    for (int i = 0; i <5; i++)
    {
        printf("The name of the customer is %s\n",e[i].cus_name);
        printf("The mobile number of the customer is %lf\n",e[i].number);
        printf("The city of the customer is %s\n",e[i].city);
    }

    return 0;
}
    
    
    
    
    


