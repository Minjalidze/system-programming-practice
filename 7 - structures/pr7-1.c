#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    float gpa;
};

int main() {
    struct Student group[5];
    
    struct Student s0 = {"Maxim Muravev", 4.5};
    struct Student s1 = {"Slava Polyanskiy", 3.8};
    struct Student s2 = {"Anna", 4.9};
    struct Student s3 = {"Dmitry", 4.2};
    struct Student s4 = {"Elena", 4.7};
    
    group[0] = s0;
    group[1] = s1;
    group[2] = s2;
    group[3] = s3;
    group[4] = s4;
    
    for (int i = 0; i < 5; i++) {
        printf("Student: %s, GPA: %.1f\n", group[i].name, group[i].gpa);
    }
    
    return 0;
}