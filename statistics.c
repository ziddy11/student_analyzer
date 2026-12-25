#include "student.h"

void get_avg(Student stu[], int n, float *avg)


{
    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        sum += stu[i].score;
    }
    *avg = (float)sum / n;
}

void get_max(Student stu[], int n, Student *maxStu)
{
    *maxStu = stu[0];
    for (int i = 1; i < n; i++)
    {
        if (stu[i].score > maxStu->score)
            *maxStu = stu[i];
    }
}

void get_min(Student stu[], int n, Student *minStu)
{
    *minStu = stu[0];
    for (int i = 1; i < n; i++)
    {
        if (stu[i].score < minStu->score)
            *minStu = stu[i];
    }
}
