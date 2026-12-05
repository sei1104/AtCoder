#include <bits/stdc++.h>
using namespace std;

int main() {
  int n, m;
  cin >> n >> m;
  vector<int> a(m, 0), b(m, 0);
  vector<vector<char>> res(n, vector<char>(n + 1, '-'));
  for (int i = 0; i < m; i++) {
    cin >> a.at(i) >> b.at(i);
  }

  for (int i = 0; i < m; i++) {
    res.at(a.at(i) - 1).at(b.at(i) - 1) = 'o';
    res.at(b.at(i) - 1).at(a.at(i) - 1) = 'x';
  }

  for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++) {
      cout << res.at(i).at(j);
      if (j != n - 1)
        cout << " ";
    }
    cout << endl;
  }
}
