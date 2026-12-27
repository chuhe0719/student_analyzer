#include <stdio.h>
#include <ctype.h>
#include "student.h"

static int is_blank_line(const char *line)
{
    while (*line != '\0') {
        if (!isspace((unsigned char)*line)) {
            return 0;
        }
        line++;
    }
    return 1;
}

int load_students(const char *path, Student *arr, int max)
{
    FILE *fp = fopen(path, "r");
    if (fp == NULL) {
        return -1;
    }
    char line[256];
    int n = 0;
    while (fgets(line, sizeof(line), fp) != NULL) {
        if (is_blank_line(line)) {
            continue;
        }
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

int count_nonempty_lines(const char *path)
{
    FILE *fp = fopen(path, "r");
    if (fp == NULL) {
        return -1;
    }
    char line[256];
    int count = 0;
    while (fgets(line, sizeof(line), fp) != NULL) {
        if (!is_blank_line(line)) {
            count++;
        }
    }
    fclose(fp);
    return count;
}
