#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <time.h>

long long fib (int n) { 
if (n <= 1) {
return n;
}
return fib(n - 1) + fib(n-2);
}

int main() {
for (int i = 0; i < 6; i++) {
printf("fib(42) = %lld\n", fib(42)); 
}
return 0;
}