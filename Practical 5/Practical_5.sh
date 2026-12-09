#!/bin/bash
# Practical 5 (run from inside "Practical 5")
gcc -Wall Practical_5.c -o Practical_5
./Practical_5
ps -o pid,ppid,stat,cmd -p $$
rm -f Practical_5
