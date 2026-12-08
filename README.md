# Performance-Comparison-of-Processes-and-Threads
This problem compares the performance of **processes and threads** when executing a computationally intensive task. The Fibonacci function (`fib(42)`) is used as the workload. Four implementation approaches are tested and their execution times are compared using real, user, and system timing metrics.

# Four implementations are developed: 
1. Single Process / Single Thread
2. Two Processes
3. Single Process / Two Threads
4. Two Processes / Two Threads Execution time is measured using Linux timing tools.

# Compilation
1. Single Process: gcc p2_v1_oghenedore.c -o p2_v1_oghenedore
2. Two Processes: gcc p2_v2_oghenedore.c -o p2_v2_oghenedore
3. Two Threads: gcc p2_v3_oghenedore.c -o p2_v3_oghenedore -pthread
4. Two Processes and Two Threads: gcc p2_v4_oghenedore.c -o p2_v4_oghenedore -pthread
