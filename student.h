#ifndef STUDENT_H
#define STUDENT_H

#define MAX_STU 100

typedef struct {
    int id;
    char name[20];
    int score;
} Student;

int read_students(const char *filename, Student stu[], int *n);
void get_avg(Student stu[], int n, float *avg);
void get_max(Student stu[], int n, Student *maxStu);
void get_min(Student stu[], int n, Student *minStu);
void sort_by_score_desc(Student stu[], int n);

#endif
