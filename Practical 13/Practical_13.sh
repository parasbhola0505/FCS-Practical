#!/bin/bash
# Practical 13: performance analysis (interactive top/htop are run in batch mode here)
top -b -n 1 | head -12
htop --version
vmstat 2 3
iostat
free -h
