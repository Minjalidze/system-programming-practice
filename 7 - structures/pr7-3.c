#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Student {
    char name[50];
    float gpa;
};

void print_student(struct Student s) {
    printf("%s - %.1f\n", s.name, s.gpa);
}

float average_gpa(struct Student arr[], int n) {
    float sum = 0;
    for (int i = 0; i < n; i++) {
        sum = sum + arr[i].gpa;
    }
    return sum / n;
}

int main() {
    int n;
    
    printf("Enter number of students: ");
    scanf("%d", &n);
    
    struct Student* students = malloc(n * sizeof(struct Student));
    
    printf("\nEnter student data:\n");
    for (int i = 0; i < n; i++) {
        printf("\nStudent %d:\n", i + 1);
        printf("  Enter name: ");
        scanf(" %[^\n]", students[i].name);
        printf("  Enter GPA: ");
        scanf("%f", &students[i].gpa);
    }
    
    for (int i = 0; i < n; i++) {
        print_student(students[i]);
    }
    
    float avg = average_gpa(students, n);
    printf("\nAverage GPA: %.2f\n", avg);
    
    free(students);
    return 0;
}