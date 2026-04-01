#include <stdio.h>

void recursive_function(int n) {
    int local_x;
    printf("Вызов %2d: n=%2d, Адрес local_x = %p\n", 5-n+1, n, (void*)&local_x);
    if (n > 0) {
        recursive_function(n - 1);
    }
}

int main() {
    printf("Начало работы main\n");
    printf("Адрес local: %p\n\n", (void*)&main);
    recursive_function(5);
    printf("\nЗавершение работы main\n");
    return 0;
}