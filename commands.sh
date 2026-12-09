#!/usr/bin/env bash
# Practical 7: Local Git workflow
mkdir -p ~/git_demo && cd ~/git_demo
git config --global init.defaultBranch main
# Configure these once with your own identity:
# git config --global user.name "Your Name"
# git config --global user.email "your.email@example.com"
git init
echo "# Git Fundamentals Demo" > README.md
echo "Git practice file" > app.txt
git status
git add README.md
git add .
git status
git commit -m "Initial commit"
echo "This lab covers basic Git operations." >> README.md
git diff
git add README.md
git commit -m "Update README"
git log
git log --oneline
git log --stat
