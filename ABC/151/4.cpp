#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
  int h, w;
  cin >> h >> w;
  vector<vector<char>> sa(h + 2, vector<char>(w + 2, '#'));
  int maximum = 0;

  for (int i = 1; i < h + 1; i++)
    for (int j = 1; j < w + 1; j++)
      cin >> sa[i][j];

  queue<pair<int, int>> que;
  for (int k = 1; k < h + 1; k++) {
    for (int v = 1; v < w + 1; v++) {
      que.push(pair(k, v));
      vector<vector<char>> s(h + 2, vector<char>(w + 2, '#'));
      vector<vector<int>> memo(h + 2, vector<int>(w + 2, 0));
      s = sa;

      while (!que.empty()) {
        pair<int, int> a = que.front();
        int i = a.first, j = a.second;
        que.pop();

        if (s[i][j] == '.') {
          if (s[i - 1][j] != '#') {
            memo[i - 1][j] = memo[i][j] + 1;
            que.push(pair(i - 1, j));
          }
          if (s[i + 1][j] != '#') {
            memo[i + 1][j] = memo[i][j] + 1;
            que.push(pair(i + 1, j));
          }
          if (s[i][j - 1] != '#') {
            memo[i][j - 1] = memo[i][j] + 1;
            que.push(pair(i, j - 1));
          }
          if (s[i][j + 1] != '#') {
            memo[i][j + 1] = memo[i][j] + 1;
            que.push(pair(i, j + 1));
          }
          s[i][j] = '#';
        }
      }

      for (int i = 1; i < h + 1; i++) {
        for (int j = 1; j < w + 1; j++) {
          maximum = max(maximum, memo[i][j]);
          cout << left << setw(3) << memo[i][j];
        }
        cout << endl;
      }
      cout << endl;
    }
  }
  cout << maximum << endl;
  return 0;
}
