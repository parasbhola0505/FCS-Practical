#!/bin/bash
# Practical 9: Remote repository + synchronisation.
# On GitHub use:  REMOTE=https://github.com/YOUR_USERNAME/github-sync-demo.git
# Here a local bare repository stands in for GitHub so every step can be run offline.
REMOTE=/tmp/github-sync-demo.git
rm -rf $REMOTE ~/github-sync-demo ~/cloned_project
git init --bare -q $REMOTE
mkdir ~/github-sync-demo && cd ~/github-sync-demo
git init -q
echo "# GitHub Synchronization Lab" > README.md
echo "console.log('Sync complete!');" > index.js
git add .
git commit -q -m "feat: Initial project setup"
git branch -M main
git remote add origin $REMOTE
git remote -v
git push -u origin main
cd ~
git clone $REMOTE cloned_project
cd ~/cloned_project
git log --oneline
echo "New line added from secondary environment." >> README.md
git add README.md
git commit -q -m "docs: Update README from secondary workspace"
git push
cd ~/github-sync-demo
git fetch origin
git pull origin main
cat README.md
git log --oneline
cd ~; rm -rf ~/github-sync-demo ~/cloned_project $REMOTE
