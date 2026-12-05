#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
  ll n;
  cin >> n;
  vector<ll> c(n);
  for (int i = 0; i < n; i++)
    cin >> c[i];
  vector<ll> max = c;

  for (int i = 0; i < n; i++)
    for (int j = 1; j < n; j++) {
      if (c[i] != c[j])
        cout << abs(c[j] - c[i]) << " ";
      break;
    }
  cout << endl;

  return 0;
}
