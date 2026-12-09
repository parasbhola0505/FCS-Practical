#!/usr/bin/env bash
# Practical 2: Basic Linux commands
pwd
mkdir -p ~/linux_lab/docs
cd ~/linux_lab
echo "Line 1: Linux system administration" > sample.txt
echo "Line 2: Command line interface basics" >> sample.txt
cp -v sample.txt docs/sample_backup.txt
mv -v sample.txt primary.txt
cat -n primary.txt
less /etc/passwd
whereis ls
whatis cat
whatis less
# Cleanup after practice:
# cd ~ && rm -r -i ~/linux_lab
