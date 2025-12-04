#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, i;
    int *data;
    int *current_ptr, *largest_ptr;
    printf("Enter the number of elements (integers): ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid input for number of elements.\n");
        return 1;
    }
    data = (int *)malloc(n * sizeof(int));
    if (data == NULL) {
        printf("Error: Memory allocation failed.\n");
        return 1;
    }
    printf("\n");
    for (i = 0; i < n; ++i) {
        printf("Enter element %d: ", i + 1);
        scanf("%d", (data + i));
    }
    largest_ptr = data;
    for (current_ptr = data + 1; current_ptr < data + n; ++current_ptr) {
        if (*current_ptr > *largest_ptr) {
            largest_ptr = current_ptr;
        }
    }
    printf("\nThe largest element in the array is: %d\n", *largest_ptr);
    free(data);
    return 0;
}
