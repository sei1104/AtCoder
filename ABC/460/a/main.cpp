#include <bits/stdc++.h>
using namespace std;

int main() {
  int n, m;
  cin >> n >> m;
  int count;
  while (1) {
    m = n % m;
    count++;
    if (m == 0) {
      break;
    }
  }
  cout << count << endl;
  return 0;
}
