#!/bin/bash
# Practical 1: GCC, time stamping and Makefile  (run from inside "Practical 1")
gcc --version | head -1
gcc -Wall Practical_1.c -o hello
./hello
gcc -E Practical_1.c -o hello.i
gcc -S Practical_1.c -o hello.s
gcc -c Practical_1.c -o hello.o
ls -l hello.i hello.s hello.o hello
mkdir -p /tmp/p1 && cd /tmp/p1
touch file2.txt
stat file2.txt | tail -4
touch -a -t 200010192015.16 file2.txt
touch -m -t 202210181920.10 file2.txt
stat file2.txt | tail -4
cd - >/dev/null; cd makefile_demo
make
./test.exe
make clean
cd ..; rm -f hello hello.i hello.s hello.o
