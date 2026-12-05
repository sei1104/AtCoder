#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
  ll d, n;
  cin >> d >> n;
  vector<ll> zoukaryou(d + 1);
  vector<ll> gensyouryou(d + 1);
  for (int i = 0; i < n; i++) {
    ll l, r;
    cin >> l >> r;
    zoukaryou.at(l - 1)++;
    gensyouryou.at(r)++;
    // cout << l << ":+" << zoukaryou.at(l - 1) << "   " << r << ": -"
    //      << gensyouryou.at(r) << endl;
  }

  vector<ll> daily(d + 1);
  daily.at(0) += zoukaryou.at(0);
  for (int i = 1; i <= d; i++) {
    daily.at(i) = daily.at(i - 1) + zoukaryou.at(i) - gensyouryou.at(i);
    // cout << i << ":+" << zoukaryou.at(i) << "   " << i << ": -"
    //      << gensyouryou.at(i) << "daily:" << daily.at(i - 1) << endl;
  }

  for (int i = 0; i < d; i++)
    cout << daily.at(i) << endl;

  return 0;
}
