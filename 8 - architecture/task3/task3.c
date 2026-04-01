#include <stdio.h>

int main() {
    int a[5] = {10, 20, 30, 40, 50};
    
    printf("Адрес массива a: %p\n", (void*)a);
    printf("Адрес &a[0]: %p\n", (void*)&a[0]);
    printf("Адрес &a[2]: %p\n", (void*)&a[2]);
    
    printf("\nРазница между &a[0] и &a[1]: %ld байт\n", (char*)&a[1] - (char*)&a[0]);
    
    printf("\na + 1: %p\n", (void*)(a + 1));
    printf("*(a + 1): %d\n", *(a + 1));
    
    printf("\n&a[1]: %p\n", (void*)&a[1]);
    printf("Значение a[1]: %d\n", a[1]);
    
    return 0;
}