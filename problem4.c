// Menu-Driven String Operations Using Library or User-Defined Functions
#include<stdio.h>
#include<string.h>
int main(){
    char str1[45];
    char str2[45];
    char copy[45];
    printf("Enter the value of 1st string:\n");
    scanf(" %[^\n]",str1);
    printf("Enter the value of 2nd string:\n");
    scanf(" %[^\n]",str2);

    int choice;
    printf("Enter 1 for calculating the length of both the strings\n Enter 2 for copying the string\n Enter 3 for comapring the strings\n Enter 4 for concatinating both the strings\n");

    scanf("%d",&choice);
    int length1, length2;
    length1 = strlen(str1);
    length2 = strlen(str2);
    strcpy(copy, str1);

    switch(choice){
        case 1:
           
            printf("The length of 1st string is %d\n", length1);
            printf("The length of 2nd string is %d\n", length2);
            break;

        case 2:
           
            printf("The value of copy is %s\n", copy);
            break;

        case 3:
            if (strcmp(str1, str2) == 0)
            {
                printf("Both the strings are same!");
            }

            else
            {
                printf("Both the strings are not same!");
            }

            break;

        case 4:
            strcat(str1, str2);
            printf("The concatinated string is %s", str1);
            break;

        default:
        printf("Enter the valid choice");
        break;
    }

    return 0;
}
    

    

    

    
    
    