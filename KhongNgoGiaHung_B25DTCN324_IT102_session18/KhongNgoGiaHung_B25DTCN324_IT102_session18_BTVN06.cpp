#include <stdio.h>

int findElement(int *arr, int size, int value) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == value) {
            return i;   
        }
    }
    return -1; 
}

int main() {
    int numbers[] = {4, 7, 2, 9, 1, 5};
    int size = sizeof(numbers) / sizeof(numbers[0]);

    int valueToFind = 1;

    int position = findElement(numbers, size, valueToFind);

    if (position != -1) {
        printf("Gia tri %d duoc tim thay tai vi tri: %d\n", valueToFind, position);
    } else {
        printf("Khong tim thay gia tri %d trong mang.\n", valueToFind);
    }

    return 0;
}

