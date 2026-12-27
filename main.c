#include <stdio.h>
#include "student.h"

int main(int argc, char *argv[])
{
    Student arr[MAX_STUDENTS];
    int n, i;
    if (argc < 2) {
        fprintf(stderr, "用法: %s <students.txt>\n", argv[0]);
        return 1;
    }
    n = load_students(argv[1], arr, MAX_STUDENTS);
    if (n == -1) {
        fprintf(stderr, "错误: 无法打开文件 %s\n", argv[1]);
        return 1;
    }
    if (n == -2) {
        fprintf(stderr, "错误: 存在不在 0~100 范围内的成绩\n");
        return 1;
    }
    if (n == -3) {
        fprintf(stderr, "错误: 文件格式有误，每行应为: 学号 姓名 成绩\n");
        return 1;
    }
    if (n == 0) {
        fprintf(stderr, "错误: 文件中没有学生记录\n");
        return 1;
    }
    print_stats(arr, n);
    printf("非空行数: %d\n", count_nonempty_lines(argv[1]));
    sort_by_score(arr, n);
    printf("\n按成绩从高到低排序:\n");
    for (i = 0; i < n; i++) {
        printf("%s %s %d\n", arr[i].id, arr[i].name, arr[i].score);
    }
    return 0;
}
