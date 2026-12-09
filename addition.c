
#include <stdio.h>

int main()
{
    char name[50], branch[30];
    int roll_no, age;
    float percentage;

    // Accept student information
    printf("Enter Student Name: ");
    scanf(" %[^\n]", name);

    printf("Enter Roll Number: ");
    scanf("%d", &roll_no);

    printf("Enter Branch: ");
    scanf(" %[^\n]", branch);

    printf("Enter Age: ");
    scanf("%d", &age);

    printf("Enter Percentage: ");
    scanf("%f", &percentage);

    // Display student information
    printf("\n================================\n");
    printf("     STUDENT INFORMATION REPORT\n");
    printf("================================\n");

    printf("Student Name : %s\n", name);
    printf("Roll Number  : %d\n", roll_no);
    printf("Branch       : %s\n", branch);
    printf("Age          : %d\n", age);
    printf("Percentage   : %.2f%%\n", percentage);

    printf("================================\n");

    return 0;
}

