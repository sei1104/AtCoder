#include <bits/stdc++.h>
#include <vector>
using namespace std;

int main() {
  int n;
  cin >> n;

  vector<int> math(n), eng(n);

  for (int i = 0; i < n; i++) {
    cin >> math.at(i);
  }

  for (int i = 0; i < n; i++) {
    cin >> eng.at(i);
  }

  for (int i = 0; i < n; i++) {
    cout << math.at(i) + eng.at(i) << endl
  }
}
