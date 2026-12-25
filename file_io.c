#include <stdio.h>
#include "student.h"




int read_students(const char *filename, Student stu[], int *n)
{
    FILE *fp = fopen(filename, "r");
    if (!fp)
        return -1;
    *n = 0;
    while (*n < MAX_STU && fscanf(fp, "%d %s %d",
                                  &stu[*n].id, stu[*n].name, &stu[*n].score) == 3)
    {
        (*n)++;
    }
    fclose(fp);
    return 0;
}
