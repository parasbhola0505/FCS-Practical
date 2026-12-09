#!/bin/bash
# Practical 10 - Part A (IaaS): commands run in the SSH terminal of the cloud VM
pwd
ls
mkdir cloudlab
cd cloudlab
echo "Hello Cloud" > test.txt
cat test.txt
cd ..; rm -r cloudlab
