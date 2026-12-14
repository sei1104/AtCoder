#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
  string s, t, u;
  cin >> s;
  cin >> t;
  cin >> u;

  for (int i = 0; i < 2; i++)
    for (int j = 0; j < 2; j++) {
      string a = "";
      a += s[i];
      a += t[j];

      if (u == a) {
        cout << "Yes" << endl;
        return 0;
      };
    }
  cout << "No" << endl;

  return 0;
}
