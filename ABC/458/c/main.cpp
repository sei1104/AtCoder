#include <bits/stdc++.h>
using namespace std;

int main() {
  string s;
  cin >> s;
  vector<char> c = vector<char>(s.begin(), s.end());

  int count = 0;
  for (int i = 0; i < c.size(); i++) {
    vector<char> str = vector<char>(s.begin(), s.end());
    for (int k = 0; k < (str.size() + 1) / 2; k++)
      str.erase(str.begin());
    for (int j = (str.size() + 1) / 2; j < str.size() + 1; j++) {
      if (str.size() > 2)
        str.erase(str.end());
      if (str.size() % 2 != 0 && str.at((str.size() + 1) / 2) == 'C')
        count++;
    }
  }
  cout << count << endl;
  return 0;
}
