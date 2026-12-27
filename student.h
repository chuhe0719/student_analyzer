#ifndef STUDENT_H
#define STUDENT_H

#define MAX_STUDENTS 200

typedef struct {
    char id[32];
    char name[64];
    int score;
} Student;

int load_students(const char *path, Student *arr, int max);
void print_stats(const Student *arr, int n);
void sort_by_score(Student *arr, int n);
int count_nonempty_lines(const char *path);

#endif
