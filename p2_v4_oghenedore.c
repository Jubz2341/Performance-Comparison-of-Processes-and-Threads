#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <pthread.h>
#include <sys/wait.h>

long long fib (int n) { 
if (n <= 1) {
return n;
}
return fib(n - 1) + fib(n-2);
}

void* thread_fun(void* arg) {
    int count = *(int *)arg;
    for (int i = 0; i < count; i++)
        printf("Process %d, Thread %lu, Fib(42): %lld\n",
               (int)getpid(), (unsigned long)pthread_self(), fib(42));
    return NULL;
}

int process_task(void) {
    pthread_t t1, t2;
    int counts[] = {2, 1}; // Three tasks per process, six total.
    if (pthread_create(&t1, NULL, thread_fun, &counts[0]) != 0) return 1;
    if (pthread_create(&t2, NULL, thread_fun, &counts[1]) != 0) {
        pthread_join(t1, NULL); return 1;
    }
    pthread_join(t1, NULL);
    pthread_join(t2, NULL);
    return 0;
}

int main(void) {
    pid_t child = fork();
    if (child < 0) { perror("fork"); return 1; }
    int result = process_task();
    if (child == 0) return result;
    int status;
    if (waitpid(child, &status, 0) < 0) { perror("waitpid"); return 1; }
    return result || !WIFEXITED(status) || WEXITSTATUS(status) != 0;
}
