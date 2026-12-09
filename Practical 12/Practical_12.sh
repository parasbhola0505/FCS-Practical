#!/bin/bash
# Practical 12: commands run INSIDE the Ubuntu-Lab VirtualBox guest
pwd
ls
mkdir lab
cd lab
echo "Virtualization Lab" > test.txt
cat test.txt
uname -a
free -h
cd ..; rm -r lab
# Optional host-side equivalent of the GUI steps (VBoxManage):
#   VBoxManage createvm --name Ubuntu-Lab --ostype Ubuntu_64 --register
#   VBoxManage modifyvm Ubuntu-Lab --memory 2048 --cpus 2
#   VBoxManage createmedium disk --filename Ubuntu-Lab.vdi --size 20480
