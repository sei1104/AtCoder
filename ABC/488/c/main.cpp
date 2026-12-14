#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
  ll n;
  string s = "";
  cin >> n;
  cin >> s;
  vector<ll> sa(n + 1);
  ll maa = 0;

  for (ll i = 0; i < n; i++) {
    if (s[i] == '1') {
      sa[i + 1] = sa[i] + 1;
    }
  }
  ll m = sa[n];

  for (ll i = m; i < n + 1; i++) {
    maa = max(maa, sa[i]);
  }

  cout << m << endl;

  return 0;
}
