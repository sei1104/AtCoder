#include <bits/stdc++.h>
using namespace std;

int main() {
  vector<vector<int>> a(3, vector<int>(6));
  for (int i = 0; i < 3; i++) {
    for (int j = 0; j < 6; j++) {
      cin >> a.at(i).at(j);
    }
  }

  int ans = 0;
  for (int i = 0; i < 6; i++) {
    for (int j = 0; j < 6; j++) {
      for (int k = 0; k < 6; k++) {
        if ((a.at(0).at(i) == 4 && a.at(1).at(j) == 5 && a.at(2).at(k) == 6) ||
            (a.at(0).at(i) == 4 && a.at(1).at(j) == 6 && a.at(2).at(k) == 5) ||
            (a.at(0).at(i) == 5 && a.at(1).at(j) == 4 && a.at(2).at(k) == 6) ||
            (a.at(0).at(i) == 5 && a.at(1).at(j) == 6 && a.at(2).at(k) == 4) ||
            (a.at(0).at(i) == 6 && a.at(1).at(j) == 4 && a.at(2).at(k) == 5) ||
            (a.at(0).at(i) == 6 && a.at(1).at(j) == 5 && a.at(2).at(k) == 4)) {
          ans++;
        }
      }
    }
  }

  printf("%.10f\n", ans / 216.0);
}
