#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
  ll n, q;
  cin >> n;
  // vector<int> a(n);
  vector<int> atari(n);
  vector<int> awa(n + 1, 0);
  vector<int> hwa(n + 1, 0);

  for (int i = 1; i < n + 1; i++) {
    int a;
    cin >> a;
    if (a == 1)
      awa[i]++;
    else
      hwa[i]++;
  }

  for (int i = 0; i < n; i++) {
    awa[i + 1] += awa[i];
    hwa[i + 1] += hwa[i];
    // cout << "awa:" << awa[i] << " hwa:" << hwa[i] << endl;
  }

  cin >> q;
  // vector<vector<ll>> lr(q);
  for (int i = 0; i < q; i++) {
    ll l, r;
    cin >> l >> r;
    l--;
    // r--;
    // cout << awa[r] - awa[l] << ":" << hwa[r] - hwa[l] << endl;
    if (awa[r] - awa[l] > hwa[r] - hwa[l])
      cout << "win" << endl;
    else if (awa[r] - awa[l] == hwa[r] - hwa[l])
      cout << "draw" << endl;
    else
      cout << "lose" << endl;
  }

  return 0;
}
