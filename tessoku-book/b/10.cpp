#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
  ll n, q;
  cin >> n;
  vector<ll> a(n);
  for (int i = 0; i < n; i++)
    cin >> a[i];
  sort(a.begin(), a.end());
  cin >> q;

  for (int i = 0; i < q; i++) {
    ll x;
    ll r = n - 1, l = 0, ans = 0;
    cin >> x;
    // cout << x << endl;
    while (l <= r) {
      ll mid = (r + l) / 2;
      if (x <= a[mid]) {
        r = mid - 1;
        ans = mid;
      } else if (a[mid] < x) {
        l = mid + 1;
        ans = mid + 1;
      }
    }
    cout << ans << endl;
  }

  return 0;
}
