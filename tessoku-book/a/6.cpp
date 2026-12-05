#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
  ll n, q;
  cin >> n >> q;
  vector<int> a(n);
  vector<ll> wa(n);

  for (int i = 0; i < n; i++)
    cin >> a.at(i);
  wa.at(0) = a.at(0);
  for (int i = 1; i < n; i++) {
    wa.at(i) += wa.at(i - 1) + a.at(i);
    // cout << a.at(i) << "+" << wa.at(i - 1) << "=" << wa.at(i) << endl;
  }

  for (int i = 0; i < q; i++) {
    ll l, r;
    cin >> l >> r;
    ll ans = wa.at(r - 1);
    if (l == 1)
      cout << ans << endl;
    else {
      ans = wa.at(r - 1) - wa.at(l - 2);
      cout << ans << endl;
    }
  }

  return 0;
}
