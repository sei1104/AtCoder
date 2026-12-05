#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
  ll n, x;
  cin >> n >> x;
  vector<ll> a(n);
  for (int i = 0; i < n; i++)
    cin >> a[i];
  ll l = 0, r = n - 1;

  while (l <= r) {
    ll mid = (l + r) / 2;
    if (x == a[mid]) {
      cout << mid + 1 << endl;
      break;
    } else if (x < a[mid])
      r = mid - 1;
    else if (a[mid] < x)
      l = mid + 1;
  }

  return 0;
}
