#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int age;};
int main() {
    struct Student student_var;
    strncpy(student_var.name, "Ali Farhat", 50);
    student_var.age = 25;
    struct Student *student_ptr;
    student_ptr = &student_var;
    printf("Student Information accessed via pointer:\n");
    printf("Name: %s\n", student_ptr->name);
    printf("Age: %d\n", student_ptr->age);
    return 0;
}
