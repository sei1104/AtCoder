#!/bin/bash
#set -e
m=${1:-s}
j=${2:-diff}
cc() { g++ -std=c++17 -O2 "$1.cpp" -o "$1"; }

cc main
cc gen
for ((i=1;i<=1;i++)); do
  echo "seed=$i"
  timeout 2s ./gen > in.txt
  cat in.txt | ./main
done
#echo OK