#include <bits/stdc++.h>
using namespace std;

int sum_range(int n, int a) {
  if (n == a) {
    return n;
  }

  return n + sum_range(n - 1, a);
};

int main() {
  int a, b;
  cin >> a >> b;

  int s = sum_range(b, a);
  cout << s << endl;

  return 0;
}
