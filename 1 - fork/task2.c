#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>

int main() {
    pid_t childPID = fork();
    if (childPID == 0) {
        printf("Я - ребёнок, вот мой PID: %d\n", getpid());
    } else if (childPID > 0) {
        printf("Я - родитель, мой PID: %d\n", getpid());
        wait(NULL);
    } else if (childPID < 0) {
        fprintf(stderr, "Ошибка при создании процесса\n");
        return 1;
    }
    return 0;
}
