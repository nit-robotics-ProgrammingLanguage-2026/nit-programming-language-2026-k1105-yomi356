
#include <stdio.h>

struct data {
    int no;
    char name[99];
    int e;
    int m;
};

int main(void)
{
    char fname[128];

    if (scanf("%127s", fname) != 1) {
        return 0;
    }

    FILE *fp = fopen(fname, "r");

    if (fp == NULL) {
        printf("NG\n");
        return 0;
    }

    struct data student;
    struct data best;

    int max_score = -1;
    int count = 0;

    while (fscanf(fp, "%d %98s %d %d",
                  &student.no,
                  student.name,
                  &student.e,
                  &student.m) == 4) {

        int total = student.e + student.m;

        if (total > max_score) {
            max_score = total;
            best = student;
        }

        count++;
    }

    if (count == 0) {
        printf("EMPTY\n");
    } else {
        printf("%s %d\n", best.name, max_score);
    }

    fclose(fp);

    return 0;
}
