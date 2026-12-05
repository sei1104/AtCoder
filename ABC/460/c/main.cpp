#include <bits/stdc++.h>

using namespace std;

int main() {
  int n, m;

  cin >> n >> m;
  vector<long long> a(n);
  vector<long long> b(m);
  for (int i = 0; i < n; i++) {
    cin >> a.at(i);
  }
  for (int i = 0; i < m; i++) {
    cin >> b.at(i);
  }

  sort(a.begin(), a.end());
  sort(b.begin(), b.end());

  int count = 0;

  for (int i = 0; i < n; i++) {
    for (int j = 0; j < m; j++) {
      if (a.at(i) == 0 || b.at(j) == 0) {
        continue;
      } else if (a.at(i) * 2 >= b.at(j)) {
        count++;
        a.at(i) = 0;
        b.at(j) = 0;
      }
    }
  }

  cout << count << endl;

  return 0;
}
