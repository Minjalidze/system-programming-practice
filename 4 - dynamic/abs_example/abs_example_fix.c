#include <stdio.h>

int absolute_value(int x) {
    if (x >= 0) {
        return x;
    } else {
        return -x;
    }
}

int main() {
    int result1 = absolute_value(42);
    printf("%d\n", result1);
    int result2 = absolute_value(-15);
    printf("%d\n", result2);
    return 0;
}