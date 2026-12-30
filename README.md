# Process vs. Thread Performance Benchmark

A C benchmark comparing how different process and thread arrangements execute the same CPU-intensive Fibonacci workload (fib(42)). The experiment uses Linux timing metrics to study execution costs.

## Variants

| Variant | Arrangement |
| --- | --- |
| v1 | Single process, single thread |
| v2 | Two processes |
| v3 | Single process, two threads |
| v4 | Two processes, two threads |

## Build and compare

Requires GCC and POSIX threads on Linux.

```bash
gcc p2_v1_oghenedore.c -o p2_v1_oghenedore
gcc p2_v2_oghenedore.c -o p2_v2_oghenedore
gcc p2_v3_oghenedore.c -o p2_v3_oghenedore -pthread
gcc p2_v4_oghenedore.c -o p2_v4_oghenedore -pthread

time ./p2_v1_oghenedore
time ./p2_v2_oghenedore
time ./p2_v3_oghenedore
time ./p2_v4_oghenedore
```

Compare the real, user and system timing results. Performance depends on hardware and operating-system conditions.

## Recorded results

![Recorded timing results](timing%20result.png)

[Read the benchmark summary](Summary.pdf).


## Demo screenshot

Fibonacci computation across sequential, process, thread and hybrid execution variants.

![Performance Comparison of Processes and Threads demo output](05-Performance-Comparison-of-Processes-and-Threads%281%29.png)
