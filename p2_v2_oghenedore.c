#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

long long fib (int n) { 
if (n <= 1) {
return n;
}
return fib(n - 1) + fib(n-2);
}

void process_task(void) {
    for (int i = 0; i < 3; i++)
        printf("Process %d, Fib(42) = %lld\n", (int)getpid(), fib(42));
}

int main(void) {
    pid_t child = fork();
    if (child < 0) { perror("fork"); return 1; }
    process_task();
    if (child == 0) return 0;
    int status;
    if (waitpid(child, &status, 0) < 0) { perror("waitpid"); return 1; }
    return WIFEXITED(status) ? WEXITSTATUS(status) : 1;
}
