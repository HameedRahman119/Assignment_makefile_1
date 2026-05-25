#include <stdio.h>
#include "student.h"

void display_student()
{
    FILE *fp;
    struct Student s;

    fp = fopen("students.txt", "r");

    if (fp == NULL)
    {
        printf("No records available\n");
        return;
    }

    printf("\nStudent Records\n");
    printf("-------------------------\n");

    while (fscanf(fp, "%d %s %d", &s.id, s.name, &s.age) != EOF)
    {
        printf("ID: %d\n", s.id);
        printf("Name: %s\n", s.name);
        printf("Age: %d\n", s.age);
        printf("-------------------------\n");
    }

    fclose(fp);
}
