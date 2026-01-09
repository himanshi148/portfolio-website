#include <stdio.h>

int main() {
    char name[20];
    int m1, m2, m3;
    int avg;

    printf("Student Marks Manager\n");

    printf("Enter your name: ");
    scanf("%s", name);

    printf("Enter marks of 3 subjects: ");
    scanf("%d %d %d", &m1, &m2, &m3);

    avg = (m1 + m2 + m3) / 3;

    printf("Student: %s\n", name);
    printf("Average Marks: %d\n", avg);

    if(avg >= 50) {
        printf("Result: Pass\n");
    } else {
        printf("Result: Fail\n");
    }

    return 0;
}