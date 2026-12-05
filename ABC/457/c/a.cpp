#include <bits/stdc++.h>
using namespace std;

int main() {
  int n, k;
  cin >> n >> k;
  vector<vector<long long>> a(n);
  vector<long long> b;
  vector<long long> c(n);

  for (int i = 0; i < n; i++) {
    long long t;
    cin >> t;
    a.at(i).push_back(t);
    for (int j = 0; j < a.at(i).at(0); j++) {
      long long tmp;
      cin >> tmp;
      a.at(i).push_back(tmp);
    }
  }
  for (int i = 0; i < n; i++) {
    cin >> c.at(i);
  }

  int count = 0;
  for (int m = 0; m < n; m++) {
    for (int i = 0; i < c.at(m); i++) {
      for (int j = 0; j < a.at(m).at(0); j++) {
        if (count != k) {
          b.push_back(a.at(m).at(j + 1));
          count++;
        } else {
          break;
        }
      }
      if (count == k)
        break;
    }
    if (count == k)
      break;
  }

  cout << b.at(k - 1) << endl;
}
