#include <stdio.h>
#include <string.h>
#include "student.h"

void search_student()
{
    FILE *fp;
    struct Student s;
    int id;
    int found = 0;

    fp = fopen("students.txt", "r");

    if (fp == NULL)
    {
        printf("No records found\n");
        return;
    }

    printf("Enter student ID to search: ");
    if(scanf("%d", &id) != 1)
{
    return;
}

    while (fscanf(fp, "%d %s %d", &s.id, s.name, &s.age) != EOF)
    {
        if (s.id == id)
        {
            printf("Student Found\n");
            printf("ID: %d\n", s.id);
            printf("Name: %s\n", s.name);
            printf("Age: %d\n", s.age);

            found = 1;
            break;
        }
    }

    if (!found)
    {
        printf("Student not found\n");
    }

    fclose(fp);
}
