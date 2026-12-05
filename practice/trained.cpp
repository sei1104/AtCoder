#include <bits/stdc++.h>
#include <iostream>
using namespace std;

int main() {
  int n, is_contain;
  cin >> n;
  vector<int> a(n);

  for (int i = 0; i < n; i++) {
    cin >> a.at(i);
  }

  for (int i = 0; i < n; i++)
    if (a.at(i) == 2)
      is_contain = 1;

  if (is_contain == 0) {
    cout << -1 << endl;
    return 0;
  }

  int count = 1;
  int next = 0;
  for (int i = 0; i < n; i++) {
    if (a.at(next) == 2) {
      cout << count << endl;
      count = 0;
      break;
    }
    next = a.at(next) - 1;
    count++;
  }
  if (count != 0)
    cout << -1 << endl;
}
