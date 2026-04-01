#include <pthread.h>
#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>

void* evenOrOdd(void* arg) {
    int num = 1;
    while (1) {
        if (num % 2 == 0) {
            printf("t-1: %d - четное\n", num);
        } else {
            printf("t-1: %d - нечетное\n", num);
        }
        num++;
        usleep(100000);
    }
    return NULL;
}

void* divide(void* arg) {
    int a = 100, b = 10;
    while (1) {
        if (b != 0) {
            printf("t-2: %d / %d = %d\n", a, b, a / b);
            b--;
            if (b == 0) {
                b = 10;
            }
        }
        usleep(300000);
    }
    return NULL;
}

void* multiply(void* arg) {
    int a = 1, b = 1;
    while (1) {
        printf("t-3: %d * %d = %d\n", a, b, a * b);

        a++;
        b++;
        if (a > 10) {
            a = b = 1;
        }

        usleep(200000);
    }
    return NULL;
}

int main() {
    pthread_t thread1, thread2, thread3;
    
    pthread_create(&thread1, NULL, evenOrOdd, NULL);
    pthread_create(&thread2, NULL, divide, NULL);
    pthread_create(&thread3, NULL, multiply, NULL);
    
    pthread_join(thread1, NULL);
    pthread_join(thread2, NULL);
    pthread_join(thread3, NULL);
    
    return 0;
}