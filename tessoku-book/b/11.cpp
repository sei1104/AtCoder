#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
  ll n, q;
  cin >> n;
  vector<ll> a(n);
  for (int i = 0; i < n; i++)
    cin >> a[i];
  sort(a.rbegin(), a.rend());
  cin >> q;

  for (int i = 0; i < q; i++) {
    ll x;
    cin >> x;
    ll l = 0, r = n - 1, ans;

    while (l <= r) {
      ll mid = (r + l) / 2;
      if (x <= a[mid])
        l = mid + 1;
      else if (a[mid] < x) {
        ans = mid;
        r = mid - 1;
      }
    }
    cout << n - ans << endl;
  }

  return 0;
}
