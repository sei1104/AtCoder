#include <bits/stdc++.h>
#include <vector>
using namespace std;

int main() {
  int n, x, y;
  cin >> n;
  vector<vector<int>> a(n);

  for (int i = 0; i < n; i++) {
    int t;
    cin >> t;
    a.at(i).push_back(t);
    for (int j = 0; j < a.at(i).at(0); j++) {
      int tmp;
      cin >> tmp;
      a.at(i).push_back(tmp);
      // cout << a.at(i).at(j + 1);
    }
    // cout << endl;
  }
  cin >> x >> y;

  cout << a.at(x - 1).at(y) << endl;
  return 0;
}
