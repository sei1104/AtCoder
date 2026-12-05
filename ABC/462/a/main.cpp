#include <bits/stdc++.h>
using namespace std;

int main() {
  string s;
  cin >> s;
  const char *c = s.c_str();

  for (int i = 0; i < s.size(); i++) {
    if (isdigit(c[i])) {
      cout << c[i];
    }
  }
  cout << endl;

  return 0;
}
