#include <stdio.h>
#include <unistd.h>   // для fork(), getpid(), getppid()
#include <sys/types.h> // для pid_t
#include <stdlib.h>   // для exit()

#define MAX_COUNT 200

void ChildProcess(void);
void ParentProcess(void);

int main(void) {
    pid_t pid;

    pid = fork();  // создаём новый процесс

    if (pid < 0) {
        // Ошибка при создании процесса
        fprintf(stderr, "Fork failed.\n");
        return 1;
    }
    else if (pid == 0) {
        // Внутри дочернего процесса
        ChildProcess();
    }
    else {
        // Внутри родительского процесса
        ParentProcess();
    }

    return 0;
}

void ChildProcess(void) {
    int i;
    for (i = 1; i <= MAX_COUNT; i++) {
        printf("   This line is from child, value = %d\n", i);
    }
    printf("   *** Child process is done ***\n");
}

void ParentProcess(void) {
    int i;
    for (i = 1; i <= MAX_COUNT; i++) {
        printf("This line is from parent, value = %d\n", i);
    }
    printf("*** Parent process is done ***\n");
}

