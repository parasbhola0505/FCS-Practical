#!/bin/bash
# Practical 3: pwd, cd, mkdir, rmdir and options
mkdir -p ~/dir_lab && cd ~/dir_lab
mkdir -p real_dir/sub
ln -s real_dir link_dir
cd link_dir
pwd -L
pwd -P
cd ..
cd -
cd ~
mkdir -pvm 755 app/build/logs/2026
ls -ld app/build/logs/2026
mkdir -p grandparent/parent/nested
rmdir -pv grandparent/parent/nested
rmdir app 2>&1 || true
rm -r ~/dir_lab app
