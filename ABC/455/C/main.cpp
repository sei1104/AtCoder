#include <bits/stdc++.h>
#include <vector>

using namespace std;

int main() {
  int n, k;
  vector<int> a = {};
  vector<int> a_list = {};
  cin >> n >> k;

  int max = 0;
  for (int i = 0; i < n; i++) {
    cin >> a.emplace_back(i);
    a_list.at(i - 1)++;
    if (max < a[i]) {
      max = a[i];
    };
  }

  for (int i = max; i > n; i--) {
    if (a_list[]) {
    }
  }

  return 0;
}
