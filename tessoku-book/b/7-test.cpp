#include <bits/stdc++.h>
#include <random>
using namespace std;
using ll = long long;

int main() {
  random_device seed;
  mt19937_64 rnd(seed());
  uniform_int_distribution<ll> dist_NT(1, 500000);

  ll t = dist_NT(rnd), n = dist_NT(rnd);
  vector<ll> list(t + 1, 0);

  for (ll i = 0; i < n; i++) {
    uniform_int_distribution<ll> dist_r(1, t);
    ll r = dist_r(rnd);
    uniform_int_distribution<ll> dist_l(0, r - 1);
    ll l = dist_l(rnd);
    if (l >= r) {
      cout << "failed" << endl;
      cout << l << ">=" << r << endl;
      return 0;
    }
    // cin >> l >> r;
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
