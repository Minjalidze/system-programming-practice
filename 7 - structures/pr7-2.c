#include <stdio.h>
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
    float avg = sum / n;
    return avg;
}

int main() {
    struct Student group[5] = {
        {"Ivan", 4.5},
        {"Petr", 3.8},
        {"Maxim", 4.9},
        {"Dmitry", 4.2},
        {"Elena", 4.7}
    };
    
    for (int i = 0; i < 5; i++) {
        print_student(group[i]);
    }
    
    float avg = average_gpa(group, 5);
    printf("\nAverage GPA: %.2f\n", avg);
    
    return 0;
}