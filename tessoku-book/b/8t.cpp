#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
  ll n;
  cin >> n;
  vector<int> x(n);
  vector<int> y(n);

  int max = 1500;
  for (int i = 0; i < n; i++) {
    cin >> x[i] >> y[i];
    // if (x[i] > max)
    //   max = x[i];
    // else if (y[i] > max)
    //   max = y[i];
    // x[i]--;
    // y[i]--;
  };

  vector<vector<int>> wa(max + 2, vector<int>(max + 2, 0));
  for (int i = 0; i < n; i++) {
    wa[x[i]][y[i]] += 1;
  }

  // for (int i = 0; i < max + 2; i++) {
  //   for (int j = 0; j < max + 2; j++)
  //     cout << left << setw(3) << wa[i][j];
  //   cout << endl;
  // }
  // cout << "---" << endl;

  // vector<vector<int>> wa = pos;
  for (int i = 1; i < max + 2; i++)
    for (int j = 1; j < max + 2; j++)
      wa[i][j] += wa[i - 1][j];

  for (int i = 1; i < max + 2; i++)
    for (int j = 1; j < max + 2; j++)
      wa[i][j] += wa[i][j - 1];

  // for (int i = 0; i < max + 2; i++) {
  //   for (int j = 0; j < max + 2; j++)
  //     cout << left << setw(3) << wa[i][j];
  //   cout << endl;
  // }

  ll q;
  cin >> q;
  int a, b, c, d;
  for (int i = 0; i < q; i++) {
    cin >> a >> b >> c >> d;

    cout << wa[c][d] + wa[a - 1][b - 1] - wa[a - 1][d] - wa[c][b - 1] << endl;
  }

  return 0;
}
