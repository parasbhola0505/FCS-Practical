#!/bin/bash
# Practical 8: Basic Linux command-line operations
pwd
ls
ls -la ~ | head -5
cd /tmp; pwd; cd ~
mkdir -p ~/cli_lab/notes ~/cli_lab/data
cd ~/cli_lab
touch notes/day1.txt notes/day2.txt data/dataset1.csv
ls -R
echo "Linux CLI Fundamentals - Day 1 Notes" > notes/day1.txt
echo "Linux CLI Fundamentals - Day 2 Notes" > notes/day2.txt
cp notes/day1.txt notes/day1_backup.txt
mv notes/day1_backup.txt data/
mv notes/day2.txt notes/day2_archived.txt
ls -l notes data
cat notes/day1.txt
cat -n notes/day1.txt notes/day2_archived.txt
head -n 5 /etc/passwd
tail -n 5 /etc/passwd
whatis cp
whatis ls
cp --help | head -3
man -k "directory" | head -3
cd ~
rm -i ~/cli_lab/data/day1_backup.txt ~/cli_lab/data/dataset1.csv < <(yes)
rmdir ~/cli_lab/data
rm -r ~/cli_lab
