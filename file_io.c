#include <stdio.h>
#include "student.h"

int load_students(const char *path, Student *arr, int max)
{
    FILE *fp = fopen(path, "r");
    if (fp == NULL) {
        return -1;
    }
    char line[256];
    int n = 0;
    while (fgets(line, sizeof(line), fp) != NULL) {
        Student s;
        if (sscanf(line, "%31s %63s %d", s.id, s.name, &s.score) != 3) {
            fclose(fp);
            return -3;
        }
        if (s.score < 0 || s.score > 100) {
            fclose(fp);
            return -2;
        }
        if (n < max) {
            arr[n++] = s;
        }
    }
    fclose(fp);
    return n;
}
