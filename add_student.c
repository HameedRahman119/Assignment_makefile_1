#include <stdio.h>
#include <string.h>
#include "student.h"

void add_student()
{
    FILE *fp;
    struct Student s, temp;
    int found = 0;

    fp = fopen("students.txt", "a+");

    if (fp == NULL)
    {
        printf("File opening error\n");
        return;
    }

    printf("Enter ID: ");

    if (scanf("%d", &s.id) != 1)
    {
        fclose(fp);
        return;
    }

    rewind(fp);

    while (fscanf(fp, "%d %49s %d", &temp.id, temp.name, &temp.age) != EOF)
    {
        if (temp.id == s.id)
        {
            found = 1;
            break;
        }
    }

    if (found)
    {
        printf("ID already exists\n");
        fclose(fp);
        return;
    }

    printf("Enter Name: ");

    if (scanf("%49s", s.name) != 1)
    {
        fclose(fp);
        return;
    }

    printf("Enter Age: ");

    if (scanf("%d", &s.age) != 1)
    {
        fclose(fp);
        return;
    }

    fprintf(fp, "%d %s %d\n", s.id, s.name, s.age);

    fclose(fp);

    printf("Student record added successfully\n");
}
