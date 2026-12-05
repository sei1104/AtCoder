#!/bin.bash
set -e
m=${1:-s}
j=${2:-diff}
cc() {g++ -std=c++17 -O2 "$1.cpp" -o "$1"; }

check() {
  if [[ $j == judge ]]; then
    timeout 2s ./judge "$1" "$2"
  else
      diff -ubB "$3" "$2"
  fi
}

[[ $j == judge ]] && cc judge
if [[ $m == r ]]; then
  cc main; cc gen
  [[ $j != judge ]] && cc brute
  for ((i=1;i<=100;i++)); do
    echo "seed=$i"
    timeout 2s ./gen "$i" > in.txt
    [[ $j  != judge ]] && timeout 2s ./brute < in.txt > brute.out
    timeout 2s ./main < in.txt > main.out
    check in.txt main.out brute.out
  done
else
  p=main
  [[ $m == b ]] && p=brute
  [[ $m != b || $j != judge ]] && cc "$p"
  for f in sample/*.in; do
    echo "$f"
    a=${f%.in}.ans
    if [[ $m == b && $j == judge ]]; then
      check "$f" "$a" "$a"
    else
      timeout 2s ./"$p" < "$f" > "$p.out"
      check "$f" "$p.out" "$a"
    fi
  done
fi
echo OK