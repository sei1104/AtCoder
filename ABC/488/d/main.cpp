#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
  ll n;
  cin >> n;
  vector<ll> p(n + 2);
  vector<ll> hito(n + 2);
  for (int i = 1; i < n + 1; i++)
    cin >> p[i];
  hito = p;

  for (int k = 1; k < n + 1; k++)
    cout << hito[k] << " ";
  cout << endl;

  for (int i = 1; i < n + 1; i++) {
    for (int j = 1; j < n + 1; j++) {
      ll tmp = hito[i];
      hito[i] = hito[j];
      hito[j] = tmp;
    }
    for (int k = 1; k < n + 1; k++)
      cout << hito[k] << " ";
    cout << endl;
  }

  return 0;
}
