#include <bits/stdc++.h>
#include <random>
using namespace std;
using ll = long long;

int main() {
  random_device seed;
  mt19937_64 rnd(seed());
  int max = 10;
  uniform_int_distribution<ll> dist_nq(1, 10), dist_xy(1, max);
  ll n = dist_nq(rnd);
  // cin >> n;
  vector<int> x(n);
  vector<int> y(n);

  for (int i = 0; i < n; i++) {
    x[i] = dist_xy(rnd);
    y[i] = dist_xy(rnd);
    cout << left << setw(3) << x[i] << y[i] << endl;
    // cin >> x[i] >> y[i];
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

  for (int i = 0; i < max + 2; i++) {
    for (int j = 0; j < max + 2; j++)
      cout << left << setw(3) << wa[i][j];
    cout << endl;
  }
  cout << "---" << endl;

  // vector<vector<int>> wa = pos;
  for (int i = 1; i < max + 2; i++)
    for (int j = 1; j < max + 2; j++)
      wa[i][j] += wa[i - 1][j];

  for (int i = 1; i < max + 2; i++)
    for (int j = 1; j < max + 2; j++)
      wa[i][j] += wa[i][j - 1];

  for (int i = 0; i < max + 2; i++) {
    for (int j = 0; j < max + 2; j++)
      cout << left << setw(3) << wa[i][j];
    cout << endl;
  }

  ll q = dist_nq(rnd);
  uniform_int_distribution<int> dist_cd(1, max);
  // cin >> q;
  for (int i = 0; i < q; i++) {
    int c = dist_cd(rnd), d = dist_cd(rnd);
    uniform_int_distribution<ll> dist_a(1, c);
    uniform_int_distribution<ll> dist_b(1, d);
    int a = dist_a(rnd), b = dist_b(rnd);
    // cout << left << setw(3) << a;
    // cout << left << setw(3) << b;
    // cout << left << setw(3) << c;
    // cout << left << setw(3) << d << endl;
    // cout << "----" << endl;
    // cin >> a >> b >> c >> d;
    cout << wa[c][d] - wa[a - 1][b - 1] - wa[a - 1][d] - wa[c][b - 1] << endl;
  }

  return 0;
}
