#include <pthread.h>
#include <stdio.h>

int counter = 0;
int iterations = 1000000;

void* incrementCounter(void* arg) {
    for (int i = 0; i < 1000000; i++) {
        counter++;
    }
    return NULL;
}

int main() {
    pthread_t thread1, thread2;

    pthread_create(&thread1, NULL, incrementCounter, NULL);
    pthread_create(&thread2, NULL, incrementCounter, NULL);

    pthread_join(thread1, NULL);
    pthread_join(thread2, NULL);

    printf("counter = %d/2000000\n", counter);
    return 0;
}