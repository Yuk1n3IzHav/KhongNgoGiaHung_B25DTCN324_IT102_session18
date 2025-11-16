#include <stdio.h>

void sum(int *x, int *y, int *result) {
    *result = *x + *y;  
}

int main() {
    int a = 1;
    int b = 2;
    int ketQua = 0;

    sum(&a, &b, &ketQua);

    printf("Tong cua %d va %d la: %d\n", a, b, ketQua);

    return 0;
}

