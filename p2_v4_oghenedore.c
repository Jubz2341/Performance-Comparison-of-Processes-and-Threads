#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <pthread.h>

long long fib (int n) { 
if (n <= 1) {
return n;
}
return fib(n - 1) + fib(n-2);
}

void* thread_fun(void* arg) {
    for (i = 0; i < 3; i++) {
    printf(""Process %d, Thread %ld, Fib(42): %lld\n", getpid(), pthread_self(), fib(42));
    }
    return NULL;
}

void process_task() {
    pthread_t t1, t2;

    pthread_create(&t1, NULL, thread_fun, NULL);
    pthread_create(&t2, NULL, thread_fun, NULL);

    pthread_join(t1, NULL);
    pthread_join(t2, NULL);
}

int main() {
    pid_t pid1, pid2 = fork();

    if (pid1 == 0) {
        process_task();
    } else {
	if (pid2 == 0);
        process_task();
        wait(NULL);
    }

    return 0;
}