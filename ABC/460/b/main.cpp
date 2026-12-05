#include <bits/stdc++.h>

using namespace std;

int main() {
  int T;
  cin >> T;
  vector<vector<long long>> x(T, vector<long long>(2));
  vector<vector<long long>> y(T, vector<long long>(2));
  vector<vector<long long>> r(T, vector<long long>(2));
  vector<int> aaa(T, 0);

  for (int i = 0; i < T; i++) {
    cin >> x.at(i).at(0) >> y.at(i).at(0) >> r.at(i).at(0) >> x.at(i).at(1) >>
        y.at(i).at(1) >> r.at(i).at(1);
  }

  for (int i = 0; i < T; i++) {
    long long dx = static_cast<long long>(x.at(i).at(0) - x.at(i).at(1));
    long long dy = static_cast<long long>(y.at(i).at(0) - y.at(i).at(1));
    long long d = dx * dx + dy * dy;
    long long s = r.at(i).at(0) - r.at(i).at(1);
    long long p = r.at(i).at(0) + r.at(i).at(1);
    long long ds = s * s;
    long long dp = p * p;
    if (ds <= d && d <= dp) {
      aaa.at(i) = 1;
    }
  }

  for (int i = 0; i < T; i++) {
    if (aaa.at(i) == 1) {
      cout << "Yes" << endl;
    } else {
      cout << "No" << endl;
    }
  }

  return 0;
}
