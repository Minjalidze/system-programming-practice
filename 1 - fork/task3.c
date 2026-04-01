#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>

int main() {
    pid_t childPID = fork();
    if (childPID == 0) {
        printf("Я - ребёнок. Мой PID: %d\n", getpid());
        
        pid_t grandchildPID = fork();
        if (grandchildPID == 0) {
            printf("Я - внук. Мой PID: %d\n", getpid());
        } else if (grandchildPID > 0) {
            wait(NULL);
        } else {
            fprintf(stderr, "Ошибка при создании процесса-внука\n");
            return 1;
        }
    } else if (childPID > 0) {
        printf("Я - родитель. Мой PID: %d\n", getpid());
        wait(NULL);
    } else {
        fprintf(stderr, "Ошибка при создании процесса\n");
        return 1;
    }

    return 0;
}