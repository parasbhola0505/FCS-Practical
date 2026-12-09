#!/usr/bin/env bash
# Practical 13: System performance monitoring
top
# Exit top with q
htop
# Install if needed: sudo apt update && sudo apt install htop
vmstat
vmstat 2
# Stop continuous monitoring with Ctrl+C
iostat
# Install if needed: sudo apt install sysstat
iostat 2
# Stop continuous monitoring with Ctrl+C
free -h
