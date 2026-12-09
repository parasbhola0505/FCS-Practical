#!/bin/bash
# Practical 11: Basic Linux operations on the cloud VM (run in the SSH terminal)
pwd
ls
mkdir cloudlab
cd cloudlab
pwd
echo "Cloud Computing Lab" > test.txt
cat test.txt
whoami
free -h
df -h /
uname -a
cd ..; rm -r cloudlab
