#!/usr/bin/env bash
# Practical 9: GitHub remote synchronization
mkdir -p ~/github-sync-demo && cd ~/github-sync-demo
git init
echo "# GitHub Synchronization Lab" > README.md
echo "Sync complete!" > index.js
git add .
git commit -m "Initial project setup"
git branch -M main
# Replace YOUR_USERNAME and repository URL with your own:
# git remote add origin https://github.com/YOUR_USERNAME/github-sync-demo.git
# git remote -v
# git push -u origin main
# git clone https://github.com/YOUR_USERNAME/github-sync-demo.git cloned_project
# In cloned_project, make a change, commit, and git push.
# Back in this original repository:
# git pull origin main
