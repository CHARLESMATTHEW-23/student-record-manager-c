#include <stdio.h>
#include <string.h>

struct student
{
    int id;
    char name[50];
    float marks;
};

void addStudent(struct student students[], int *count)
{
    printf("\nEnter Student ID: ");
    scanf("%d", &students[*count].id);

    printf("Enter Student Name: ");
    scanf("%s", students[*count].name);

    printf("Enter Student Marks: ");
    scanf("%f", &students[*count].marks);

    (*count)++;

    printf("Student Added Successfully!\n");
}

void displayStudents(struct student students[], int count)
{
    int i;

    if (count == 0)
    {
        printf("\nNo student records found.\n");
        return;
    }

    printf("\n--- Student Records ---\n");

    for (i = 0; i < count; i++)
    {
        printf("\nStudent %d\n", i + 1);
        printf("ID    : %d\n", students[i].id);
        printf("Name  : %s\n", students[i].name);
        printf("Marks : %.2f\n", students[i].marks);
    }
}

void searchStudent(struct student students[], int count)
{
    int id, i, found = 0;

    printf("\nEnter Student ID to Search: ");
    scanf("%d", &id);

    for (i = 0; i < count; i++)
    {
        if (students[i].id == id)
        {
            printf("\nStudent Found!\n");
            printf("ID    : %d\n", students[i].id);
            printf("Name  : %s\n", students[i].name);
            printf("Marks : %.2f\n", students[i].marks);
            found = 1;
            break;
        }
    }

    if (found == 0)
    {
        printf("\nStudent not found.\n");
    }
}

int main()
{
    struct student students[100];
    int count = 0;
    int choice;

    do
    {
        printf("\n--- Student Record Manager ---\n");
        printf("1. Add Student\n");
        printf("2. Display Students\n");
        printf("3. Search Student\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                addStudent(students, &count);
                break;

            case 2:
                displayStudents(students, count);
                break;

            case 3:
                searchStudent(students, count);
                break;

            case 4:
                printf("\nExiting Program...\n");
                break;

            default:
                printf("\nInvalid Choice. Try Again.\n");
        }

    } while (choice != 4);

    return 0;
}