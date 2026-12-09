#!/bin/bash
# Practical 6 (run from inside "Practical 6")
free -h
vmstat 1 3
gcc -Wall Practical_6.c -o Practical_6
./Practical_6
strace -e trace=brk,mmap,munmap ./Practical_6 2>&1 >/dev/null | grep -E "brk|mmap\(NULL, (51|10)" | tail -6
# pmap -x <pid> / cat /proc/<pid>/maps inspect a live process:
sleep 5 & pmap -x $! | tail -4; kill $! 2>/dev/null
rm -f Practical_6
