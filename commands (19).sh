#!/usr/bin/env bash
# Practical 3: Directory-oriented commands
pwd
pwd -L
pwd -P
mkdir -pm 755 ~/directory_lab/parent/child
cd ~/directory_lab/parent/child
pwd
cd ..
pwd
cd -
# Remove only after ensuring the directories are empty:
# rmdir -pv ~/directory_lab/parent/child
