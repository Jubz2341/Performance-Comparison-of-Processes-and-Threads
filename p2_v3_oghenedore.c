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
    printf("Thread %ld, Fib(42): %lld\n", pthread_self(), fib(42));
    }
    return NULL;
}

int main() {
    pthread_t t1, t2;

    pthread_create(&t1, NULL, thread_fun, NULL);
    pthread_create(&t2, NULL, thread_fun, NULL);

    pthread_join(t1, NULL);
    pthread_join(t2, NULL);

    return 0;
}