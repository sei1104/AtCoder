#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
  ll n;
  cin >> n;
  int max = 1500;
  vector<int> a(n), b(n), c(n), d(n);

  for (int i = 0; i < n; i++)
    cin >> a[i] >> b[i] >> c[i] >> d[i];

  vector<vector<int>> s(max + 2, vector<int>(max + 2));
  for (int i = 0; i < n; i++) {
    s[a[i]][b[i]] += 1;
    s[c[i]][d[i]] += 1;
    s[c[i]][b[i]] -= 1;
    s[a[i]][d[i]] -= 1;
  }

  for (int i = 0; i < max; i++)
    for (int j = 1; j < max; j++)
      s[i][j] += s[i][j - 1];

  for (int i = 1; i < max; i++)
    for (int j = 0; j < max; j++)
      s[i][j] += s[i - 1][j];

  ll ans = 0;
  for (int i = 0; i < max; i++)
    for (int j = 0; j < max; j++)
      if (s[i][j] >= 1)
        ans++;

  cout << ans << endl;

  return 0;
}
