#include <stdio.h>
int* find_larger(int* num1, int* num2) {
    if (*num1 >= *num2) {
        return num1;
    } else {
        return num2;}}
int main() {
    int a = 10;
    int b = 25;
    int *larger_ptr;
    printf("The first number is: %d\n", a);
    printf("The second number is: %d\n", b);
    larger_ptr = find_larger(&a, &b);
    printf("\nThe larger number is: %d\n", *larger_ptr);
    if (larger_ptr == &a) {
        printf("It points to variable 'a'.\n");
    } else if (larger_ptr == &b) {
        printf("It points to variable 'b'.\n");
    }
    return 0;
}
