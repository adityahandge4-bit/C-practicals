// C Program to Create, Write, Read, and Display Student Details Using File Handling.
#include<stdio.h>
int main(){
    FILE *ptr1;
    ptr1=fopen("students.txt","w");
    char student_name[45];
    int roll_no;
    
    printf("Enter the name of the student:\n");
    scanf(" %[^\n]",student_name);
    printf("Enter the roll number of the student:\n");
    scanf("%d",&roll_no);

    fprintf(ptr1,"%s",student_name);
    fprintf(ptr1,"%s","\n"); // he navin line madhye yav mhanun dil
    fprintf(ptr1,"%d",roll_no);
    fclose(ptr1);

    ptr1=fopen("students.txt","r");
    char name[45];
    int n;
    fscanf(ptr1," %[^\n]",&name);
    fscanf(ptr1,"%d",&n);

    printf("The name of the student is %s\n",name);
    printf("The roll number of the student is %d",n);
    return 0;
    
}