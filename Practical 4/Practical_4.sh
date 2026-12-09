#!/bin/bash
# Practical 4: user status and system information commands
whoami
id
id -un
who -H
tty || true
su --help | head -2
sudo -V | head -1
uname -a
uname -r
uptime
uptime -p
free -h
hostname
date
date +"%Y-%m-%d %H:%M:%S"
cal
cal -3
man -f ls
help -d cd
set -o history; history 3
clear -x
# reboot is NOT executed here - it would restart the machine:  sudo reboot
