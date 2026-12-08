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

void process_task() {
    for (i = 0; i < 3; i++) {
        printf("Process %d, Fib(42) = %lld\n", getpid(), fib(42));
    }
}

int main() {
pid_t p1, p2 = fork();

if (p1 == 0) {
    process_task();
    exit(0);
} else{
    if (p2 ==0) {
    process_task();
    wait(NULL);
}

return 0;
}