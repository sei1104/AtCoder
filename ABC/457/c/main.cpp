#include <bits/stdc++.h>
using namespace std;

int main() {
  int n, k;
  cin >> n >> k;
  vector<vector<int>> a(n);
  vector<int> b;
  vector<int> c(n);

  for (int i = 0; i < n; i++) {
    int t;
    cin >> t;
    a.at(i).push_back(t);
    for (int j = 0; j < a.at(i).at(0); j++) {
      int tmp;
      cin >> tmp;
      a.at(i).push_back(tmp);
    }
  }
  for (int i = 0; i < n; i++) {
    cin >> c.at(i);
  }

  int count = 0;
  int index;
  int tmp;
  int flag = 0;
  for (int m = 0; m < n; m++) {
    tmp = index;
    index += a.at(m).at(0) * c.at(m);
    count++;
    if (tmp <= k && k <= index) {
      break;
    }
    //   for (int j = 0; j < a.at(m).at(0); j++) {
    //     b.push_back(a.at(m).at(j + 1));
    //     count++;
    //     cout << count << endl;
    //     if (count == k)
    //       break;
    //   }
    //   if (count == k)
    //     break;
    // }
    // if (count == k)
    //   break;
  }
  for (int i = count; i < n; i++) {
    for (int j = 0; j < c.at(i); j++) {
      b.push_back(a.at(i).at(j + 1));
    }
  }

  cout << b.at(k - tmp - 1) << endl;
}
