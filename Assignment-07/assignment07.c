
#include <stdio.h>

struct Student {
    int roll;
    char name[50];
    float m1, m2, m3, total, per;
};

int main() {
    struct Student s[50];
    int n, i;

    printf("Enter number of students: ");
    scanf("%d", &n);

    if (n < 1 || n > 50) {
        printf("Invalid number of students.\n");
        return 0;
    }

    for (i = 0; i < n; i++) {
        printf("\nEnter roll number, name and 3 marks:\n");
        scanf("%d %49s %f %f %f",
              &s[i].roll, s[i].name,
              &s[i].m1, &s[i].m2, &s[i].m3);

        s[i].total = s[i].m1 + s[i].m2 + s[i].m3;
        s[i].per = s[i].total / 3.0;
    }

    printf("\nRoll No\tName\tSub1\tSub2\tSub3\tTotal\tPercentage\n");

    for (i = 0; i < n; i++) {
        printf("%d\t%s\t%.1f\t%.1f\t%.1f\t%.1f\t%.2f\n",
               s[i].roll, s[i].name,
               s[i].m1, s[i].m2, s[i].m3,
               s[i].total, s[i].per);
    }

    return 0;
}

