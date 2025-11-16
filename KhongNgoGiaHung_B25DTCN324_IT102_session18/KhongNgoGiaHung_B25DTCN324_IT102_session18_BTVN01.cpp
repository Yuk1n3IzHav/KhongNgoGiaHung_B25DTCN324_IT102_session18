#include <stdio.h>

int main() {
    int a = 7;        
    int *ptr = &a;     


    printf("Gia tri cua a: %d\n", a);
    printf("Dia chi cua a (dung &a): %p\n", &a);


    printf("Gia tri cua a (thong qua con tro): %d\n", *ptr);
    printf("Dia chi cua a (thong qua ptr): %p\n", ptr);

    return 0;
}

