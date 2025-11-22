#include <stdio.h>
#include <stdlib.h>
#include <unistd.h> // For fork(), getpid(), and getppid()
#include <sys/types.h> // For pid_t

int main() {
    pid_t pid = fork(); // Create a new process

    if (pid < 0) {
        // fork() failed
        perror("fork failed");
        exit(EXIT_FAILURE);
    }

    if (pid == 0) {
        // This block is executed by the child process
        printf("Child process:\n");
        printf("  PID: %d\n", getpid());
        printf("  Parent PID: %d\n", getppid());
    } else {
        // This block is executed by the parent process
        printf("Parent process:\n");
        printf("  PID: %d\n", getpid());
        printf("  Child PID: %d\n", pid);
    }

    return 0;
}

