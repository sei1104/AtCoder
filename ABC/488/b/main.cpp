#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
  string s;
  cin >> s;
  string a = "";
  for (int i = 0; i < s.size(); i++) {
    bool pred = false;
    for (int j = 0; j < a.size(); j++) {
      if (s[i] == a[j]) {
        pred = true;
        continue;
      }
    }
    if (!pred)
      a += s[i];
  }

  cout << a << endl;

  return 0;
}
