#include <stdio.h>
#include <string.h>

#define MAX 50

int main(void)
{
    int roll[MAX];
    char name[MAX][30];
    float st1[MAX], st2[MAX];
    float attendance[MAX], internal[MAX];

    int count = 0;
    int choice, i, r, found;
    float m1, m2, att;
    float pass_mark;

    printf("===== INTERNAL MARKS CALCULATOR =====\n");
    printf("Enter minimum pass mark (out of 50): ");
    scanf("%f", &pass_mark);

    do
    {
        printf("\n===== INTERNAL MARKS CALCULATOR =====\n");
        printf("1. Add student\n");
        printf("2. View all students\n");
        printf("3. Search student by roll number\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                if (count >= MAX)
                {
                    printf("Student list is full!\n");
                    break;
                }

                printf("Enter roll number: ");
                scanf("%d", &r);

                found = 0;

                for (i = 0; i < count; i++)
                {
                    if (roll[i] == r)
                    {
                        found = 1;
                        break;
                    }
                }

                if (found == 1)
                {
                    printf("Roll number already exists!\n");
                    break;
                }

                printf("Enter student name: ");
                scanf(" %29[^\n]", name[count]);

                printf("Enter Series Test 1 marks (0-50): ");
                scanf("%f", &m1);

                printf("Enter Series Test 2 marks (0-50): ");
                scanf("%f", &m2);

                printf("Enter attendance percentage: ");
                scanf("%f", &att);

                if (m1 < 0 || m1 > 50 ||
                    m2 < 0 || m2 > 50 ||
                    att < 0 || att > 100)
                {
                    printf("Invalid input! Student not added.\n");
                    break;
                }

                roll[count] = r;
                st1[count] = m1;
                st2[count] = m2;
                attendance[count] = att;

                internal[count] = (m1 + m2) / 2;

                count++;

                printf("Student added successfully!\n");
                break;

            case 2:
                if (count == 0)
                {
                    printf("No records found.\n");
                    break;
                }

                printf("\nS.No Roll  Name                 ST1   ST2   Attendance  Internal  Result\n");
                printf("--------------------------------------------------------------------------\n");

                for (i = 0; i < count; i++)
                {
                    printf("%-5d %-5d %-20s %5.1f %5.1f %7.1f%% %8.1f   %s\n",
                           i + 1,
                           roll[i],
                           name[i],
                           st1[i],
                           st2[i],
                           attendance[i],
                           internal[i],
                           internal[i] >= pass_mark ? "Pass" : "Fail");
                }
                break;

            case 3:
                printf("Enter roll number to search: ");
                scanf("%d", &r);

                found = 0;

                for (i = 0; i < count; i++)
                {
                    if (roll[i] == r)
                    {
                        printf("\nStudent Details\n");
                        printf("Roll Number: %d\n", roll[i]);
                        printf("Name: %s\n", name[i]);
                        printf("Series Test 1: %.1f\n", st1[i]);
                        printf("Series Test 2: %.1f\n", st2[i]);
                        printf("Attendance: %.1f%%\n", attendance[i]);
                        printf("Internal Marks: %.1f / 50\n", internal[i]);

                        if (internal[i] >= pass_mark)
                            printf("Result: Pass\n");
                        else
                            printf("Result: Fail\n");

                        found = 1;
                        break;
                    }
                }

                if (found == 0)
                    printf("Student not found.\n");

                break;

            case 4:
                printf("Thank you!\n");
                break;

            default:
                printf("Invalid choice! Try again.\n");
        }

    } while (choice != 4);

    return 0;
}
