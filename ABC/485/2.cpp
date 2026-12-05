#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
  int n, m;
  cin >> n >> m;
  vector<vector<char>> s(n, vector<char>(m));

  for (int i = 0; i < n; i++)
    for (int j = 0; j < m; j++)
      cin >> s[i][j];

  for (int i = 1; i < n; i++)
    for (int j = 1; j < m; j++)
      if (s[i][j] == 'x' && s[i - 1][j] == 'o') {
        cout << "Faucet " << i + 1 << endl;
        return 0;
      } else if (s[i - 1][j] == 'x' && s[i][j] == 'o') {
        cout << "Faucet " << i << endl;
        return 0;
      } else if (s[i][j] == 'x' && s[i][j - 1] == 'o') {
        cout << "Drain " << j + 1 << endl;
        return 0;
      } else if (s[i][j - 1] == 'x' && s[i][j] == 'o') {
        cout << "Drain " << j << endl;
        return 0;
      } else if (s[i - 1][j - 1] == 'x' && s[i - 1][j] == 'o') {
        cout << "Drain " << j << endl;
        return 0;
      }

  return 0;
}
