#include <bits/stdc++.h>
#include <vector>
using namespace std;

int main() {
  int t, x;
  vector<int> a = {};
  vector<vector<int>> result;
  cin >> t >> x;
  int n;
  for (int i = 0; i < t; i++) {
    cin >> a.emplace_back();
    // printf("%d\n", a[i]);
    if (i != 0 && abs(a[i - 1] - a[i]) >= x) {
      result.emplace_back(i - 1, a[i]);
      n++;
    }
  }
  // sort(a.rbegin(), a.rend());
  for (int i = 0; i < n; i++) {
    printf("%d %d\n", result[0][i], result[1][i]);
  }
  return 0;
}
