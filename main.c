#include <stdio.h>
#include "student.h"

int main(int argc, char *argv[])
{
    if (argc != 2)
    {
        printf("错误：参数不足！用法：%s <students文件路径>\n", argv[0]);
        return 1;
    }

    Student stu[MAX_STU];
    int n;

    if (read_students(argv[1], stu, &n) != 0)
    {
        printf("错误：无法打开文件 %s\n", argv[1]);
        return 1;
    }

    if (n == 0)
    {
        printf("文件内没有学生数据\n");
        return 0;
    }

    for (int i = 0; i < n; i++)
    {
        if (stu[i].score < 0 || stu[i].score > 100)
        {
            printf("错误：学生%d(%s)成绩%d超出0‑100合法范围\n",
                   stu[i].id, stu[i].name, stu[i].score);
            return 1;
        }
    }

    float avg;
    Student maxStu, minStu;
    get_avg(stu, n, &avg);
    get_max(stu, n, &maxStu);
    get_min(stu, n, &minStu);
    sort_by_score_desc(stu, n);

    printf("学生总人数：%d\n", n);
    printf("平均分：%.2f\n", avg);
    printf("最高分：%d  %s(%d)\n", maxStu.score, maxStu.name, maxStu.id);
    printf("最低分：%d  %s(%d)\n", minStu.score, minStu.name, minStu.id);
    printf("====成绩降序输出====\n");
    for (int i = 0; i < n; i++)
    {
        printf("%d %s %d\n", stu[i].id, stu[i].name, stu[i].score);
    }
    return 0;
}
