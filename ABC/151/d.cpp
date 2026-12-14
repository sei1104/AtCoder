#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
  int h, w, maximum = 0;
  cin >> h >> w;
  vector<vector<char>> s(h + 2, vector<char>(w + 2, '#'));

  for (int i = 1; i < h + 1; i++)
    for (int j = 1; j < w + 1; j++)
      cin >> s[i][j];

  queue<pair<int, int>> que;
  for (int i = 1; i < h + 1; i++) {
    for (int j = 1; j < w + 1; j++) {
      que.push(pair(i, j));
      vector<vector<char>> sa(h + 2, vector<char>(w + 2, '#'));
      vector<vector<int>> memo(h + 2, vector<int>(w + 2, 0));
      sa = s;

      while (!que.empty()) {
        pair<int, int> q = que.front();
        int k = q.first, v = q.second;
        que.pop();

        if (sa[k][v] == '.') {

          if (sa[k - 1][v] != '#') {
            memo[k - 1][v] = memo[k][v] + 1;
            que.push(pair(k - 1, v));
          }
          if (sa[k + 1][v] != '#') {
            memo[k + 1][v] = memo[k][v] + 1;
            que.push(pair(k + 1, v));
          }
          if (sa[k][v - 1] != '#') {
            memo[k][v - 1] = memo[k][v] + 1;
            que.push(pair(k, v - 1));
          }
          if (sa[k][v + 1] != '#') {
            memo[k][v + 1] = memo[k][v] + 1;
            que.push(pair(k, v + 1));
          }
          sa[k][v] = '#';
        }
      }
      for (int i = 1; i < h + 1; i++) {
        for (int j = 1; j < w + 1; j++) {
          maximum = max(maximum, memo[i][j]);
          // cout << left << setw(3) << memo[i][j];
        }
        // cout << endl;
      }
      // cout << endl;
    }
  }

  cout << maximum << endl;

  return 0;
}
