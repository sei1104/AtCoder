#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
  ll t, n;
  cin >> t;
  cin >> n;
  vector<ll> list(t + 1, 0);

  for (int i = 0; i < n; i++) {
    ll l, r;
    cin >> l >> r;
    list[l]++;
    list[r]--;
  }

  for (int i = 1; i < t + 1; i++) {
    list[i] += list[i - 1];
  }
  for (int i = 0; i < t; i++) {
    cout << list[i] << endl;
  }

  return 0;
}
