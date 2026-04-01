#include <stdio.h>
#include <stdlib.h>

int main() {
    // int arr[5]; - возможно ошибка в задаче. так мы аллоцируем массив в стеке(stack),
    // что valgrind никогда в жизни не увидит смотря на кучу(heap summary).
    // в таком случае аллоцируем в куче(heap)
    int* arr = malloc(5 * sizeof(int));
    for (int i = 0; i <= 5; i++) {
        arr[i] = i * 10;
    }
    free(arr);
    return 0;
}