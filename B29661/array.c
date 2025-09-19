#include <stdio.h>

int main() {
    int array[] = {3, 5, 7, 2, 8, 1};
    int size = sizeof(array) / sizeof(array[0]);
    int max_element = array[0];

    for (int i = 1; i < size; i++) {
        if (array[i] > max_element) {
            max_element = array[i];
        }
    }

    printf("The maximum element in the array is: %d\n", max_element);
    return 0;
}