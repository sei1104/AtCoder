#include <bits/stdc++.h>
using namespace std;
using ll = long long;

#define DEBUG = false;

int main() {
  ll n;
#ifdef DEBUG
  random_device seed;
  mt19937_64 rnd(seed());
  uniform_int_distribution<ll> dist_nq(1, 100000);
  n = dist_nq(rnd);
#else
  cin >> n;
#endif
  int max = 0;
  vector<int> a(n), b(n), c(n), d(n);
#ifdef DEBUG
  uniform_int_distribution<ll> dist_cd(1, 1500);
  for (int i = 0; i < n; i++) {
    c[i] = dist_cd(rnd);
    d[i] = dist_cd(rnd);
    if (c[i] > max && d[i] > max) {
      if (c[i] > d[i])
        max = c[i];
      if (d[i] > c[i])
        max = d[i];
    } else if (d[i] > max)
      max = d[i];
    else if (c[i] > max)
      max = c[i];
    uniform_int_distribution<ll> dist_ab(0, max - 1);
    a[i] = dist_ab(rnd);
    b[i] = dist_ab(rnd);
  }
#else
  for (int i = 0; i < n; i++) {
    cin >> a[i] >> b[i] >> c[i] >> d[i];
    if (d[i] > max)
      max = d[i];
    else if (c[i] > max)
      max = c[i];
  }
#endif
  vector<vector<int>> s(max + 2, vector<int>(max + 2));
  for (int i = 0; i < n; i++) {
    s[a[i]][b[i]] += 1;
    s[c[i]][d[i]] += 1;
    s[c[i]][b[i]] -= 1;
    s[a[i]][d[i]] -= 1;
  }

  for (int i = 1; i < max; i++)
    for (int j = 2; j < max; j++)
      s[i][j] += s[i][j - 1];

  for (int i = 2; i < max; i++)
    for (int j = 1; j < max; j++)
      s[i][j] += s[i - 1][j];

  // for (int i = 1; i < max; i++) {
  //   for (int j = 1; j < max; j++)
  //     cout << left << setw(3) << s[i][j];
  //   cout << endl;
  // }

  ll ans = 0;
  for (int i = 1; i < max; i++)
    for (int j = 1; j < max; j++)
      if (s[i][j] >= 1)
        ans++;
  cout << ans << endl;

  return 0;
}
