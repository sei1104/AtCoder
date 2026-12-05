#include <bits/stdc++.h>

using namespace std;
int main() {
  string s;
  int n;
  cin >> s;
  cin >> n;

  vector<char> c = vector(s.begin(), s.end());

  for (int i = 0; i < n; i++) {
    c.erase(c.begin());
    c.erase(c.end());
  }

  for (char c : c)
    cout << c;
  cout << endl;

  return 0;
}
