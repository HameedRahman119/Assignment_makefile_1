#include <stdio.h>

void file_check()
{
    FILE *fp;

    fp = fopen("students.txt", "a");

    if (fp != NULL)
    {
        fclose(fp);
    }
}
