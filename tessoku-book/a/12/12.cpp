#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
  ll n, k;
  cin >> n >> k;
  vector<ll> a(n, 0);

  for (int i = 0; i < n; i++)
    cin >> a[i];
  sort(a.begin(), a.end());
  wa[0] = a[0];
  int i = 1;
  while (wa[i] <= k)
    wa[i] += wa[i - 1] + a[i];

  cout << wa[i] << endl;

  return 0;
}
