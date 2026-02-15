/*
===============================================================================
            STUDENT RECORD MANAGER VERSION 1.0
-------------------------------------------------------------------------------
Author  : Shaswat Srivastav
Language: C

Description:
A simple console-based student record management system using structures.

Features:
1. Add student details
2. Display all students
3. Search student by roll number
4. Exit program

Concepts Used:
- Structures
- Arrays of Structures
- Loops
- Conditional Statements
- User Input/Output

Limitations:
- Maximum 100 students
- Name does not support spaces
===============================================================================
*/

#include <stdio.h>

// Structure definition to store student data
struct Student
{
    int roll;       // Student roll number
    char name[50];  // Student name
};

int main()
{
    // Array to store student records
    struct Student student[100];

    int count = 0;   // Number of students currently stored
    int choice;      // User menu choice
    int run = 1;     // Program control variable

    // Main program loop
    while (run == 1)
    {
        // Display Menu
        printf("\n=================================");
        printf("\n   STUDENT RECORD MANAGER");
        printf("\n=================================");
        printf("\n1. Add Student Details");
        printf("\n2. Display All Students");
        printf("\n3. Search Student");
        printf("\n4. Exit");
        printf("\n=================================");
        printf("\nEnter your choice: ");

        scanf("%d", &choice);

        // OPTION 1: ADD STUDENT
        if (choice == 1)
        {
            printf("\nEnter Student Roll Number: ");
            scanf("%d", &student[count].roll);

            printf("Enter Student Name: ");
            scanf("%s", student[count].name);

            count++;  // Increase record count

            printf("\nStudent Successfully Added!\n");
        }

        // OPTION 2: DISPLAY ALL STUDENTS
        else if (choice == 2)
        {
            if (count == 0)
            {
                printf("\nNo student records found.\n");
            }
            else
            {
                printf("\n----- Student Records -----\n");

                for (int i = 0; i < count; i++)
                {
                    printf("Roll: %d   Name: %s\n",
                           student[i].roll,
                           student[i].name);
                }
            }
        }

        // OPTION 3: SEARCH STUDENT
        else if (choice == 3)
        {
            int roll_to_find;
            int found = 0;

            printf("\nEnter Roll Number to Search: ");
            scanf("%d", &roll_to_find);

            // Search loop
            for (int i = 0; i < count; i++)
            {
                if (student[i].roll == roll_to_find)
                {
                    printf("\nStudent Found!\n");
                    printf("Roll: %d\n", student[i].roll);
                    printf("Name: %s\n", student[i].name);

                    found = 1;
                    break;
                }
            }

            // If not found after loop ends
            if (found == 0)
            {
                printf("\nStudent Not Found.\n");
            }
        }

        // OPTION 4: EXIT
        else if (choice == 4)
        {
            printf("\nExiting Program...\n");
            run = 0;
        }

        // INVALID INPUT
        else
        {
            printf("\nInvalid Choice! Try Again.\n");
        }
    }

    return 0;
}
