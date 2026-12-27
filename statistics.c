#include <stdio.h>
#include "student.h"

void print_stats(const Student *arr, int n)
{
    int i;
    int sum = 0;
    int max = arr[0].score;
    int min = arr[0].score;
    for (i = 0; i < n; i++) {
        sum += arr[i].score;
        if (arr[i].score > max) {
            max = arr[i].score;
        }
        if (arr[i].score < min) {
            min = arr[i].score;
        }
    }
    printf("学生人数: %d\n", n);
    printf("平均分(百分制): %.2f\n", (double)sum / n);
    printf("最高分: %d\n", max);
    printf("最低分: %d\n", min);
}
