#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
  ll n;
  cin >> n;
  string s;
  cin >> s;
  vector<int> aa(n + 1);
  for (int i = 0; i < n; i++)
    aa[i] = i + 1;

  for (int i = 0; i < n; i++) {
    if (s[i] == 'o') {
      for (int j = 0; j < i; j++) {
        vector<int> tmp(n + 1);
        tmp = aa;
        // aa[j] = aa[i];
        // aa[i] = tmp;
      }
    }
  }

  for (int i = 0; i < n; i++)
    cout << aa[i] << " ";
  cout << endl;

  return 0;
}
