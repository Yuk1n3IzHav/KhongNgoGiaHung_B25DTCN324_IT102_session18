#include <stdio.h>

void updateElement(int *arr, int size, int index, int newValue) {
    if (index < 0 || index >= size) {
        printf("Vi tri khong hop le\n");
        return;
    }
    arr[index] = newValue;
}

void printArray(int *arr, int size) {
    for(int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int numbers[] = {5, 10, 15, 20, 25};
    int size = sizeof(numbers) / sizeof(numbers[0]);

    printf("Mang ban dau: ");
    printArray(numbers, size);

    updateElement(numbers, size, 3, 16);

    printf("Mang sau khi cap nhat: ");
    printArray(numbers, size);

    return 0;
}

