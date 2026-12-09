Compile and run:
  gcc -Wall sbrk_demo.c -o sbrk_demo && ./sbrk_demo
  gcc -Wall malloc_threshold_demo.c -o malloc_threshold_demo && ./malloc_threshold_demo
  gcc -Wall memory_usage_demo.c -o memory_usage_demo && ./memory_usage_demo

For memory observation, use the process PID printed by memory_usage_demo with
/proc/<pid>/maps and pmap in another terminal. strace may be used where installed.
