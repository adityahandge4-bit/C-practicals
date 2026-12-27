// Performing Matrix Addition, Multiplication, and Transpose Using Functions
#include<stdio.h>
int main(){
    int matrix1[3][3];
    int matrix2[3][3];
    int transpose[3][3];
    int multiply[3][3];
    int add[3][3];

    printf("Enter the elements of the matrix1:\n");
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            scanf("%d",&matrix1[i][j]);
        }
        
    }

    printf("Enter the elements of the matrix2:\n");
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            scanf("%d",&matrix2[i][j]);
        }
        
    }

    int choice;
    printf("Enter 1 for performing addition of two matrices\n Enter 2 for performing matrix multiplication\n Enter 3 for performing transpose of mtrix:\n");
    scanf("%d",&choice);

    switch(choice){
        case 1:
            printf("The addition matrix is: \n");
            for (int i = 0; i < 3; i++)
            {
                for (int j = 0; j < 3; j++)
                {
                    add[i][j] = matrix1[i][j] + matrix2[i][j];

                    printf("%d", add[i][j]);
                    printf(" ");
                }
                printf("\n");
            }

            break;

        case 2:
            for (int i = 0; i < 3; i++)
            {
                for (int j = 0; j < 3; j++)
                {
                    multiply[i][j] = 0;
                    for (int k = 0; k < 3; k++)
                    {
                        multiply[i][j] += matrix1[i][k] * matrix2[k][j];
                    }
                }
            }

            printf("The mltiplication matrix is :\n");

            for (int i = 0; i < 3; i++)
            {
                for (int j = 0; j < 3; j++)
                {
                    printf("%d", multiply[i][j]);
                    printf(" ");
                }
                printf("\n");
            }
            break;

        case 3:
            for (int i = 0; i < 3; i++)
            {
                for (int j = 0; j < 3; j++)
                {
                    transpose[i][j] = matrix1[i][j];
                }
            }

            printf("The transpose matrix is:\n");
            for (int j = 0; j < 3; j++)
            {
                for (int i = 0; i < 3; i++)
                {
                    printf("%d", transpose[i][j]);
                    printf(" ");
                }
                printf("\n");
            }
            break;

        default:
        printf("Enter the valid choice");
    }

    return 0;
}

    

    
    
    
    
    
    

   
    

    
    
    