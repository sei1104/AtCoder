#include <bits/stdc++.h>
#include <iostream>
#include <vector>
using namespace std;

int main() {
  int a;
  int is_contain = 0;
  vector<vector<int>> count(3, vector<int>());
  vector<int> cc(3, 0);
  float res;
  for (int i = 0; i < 3; i++) {
    for (int j = 0; j < 6; j++) {
      cin >> a;
      if (i == 0 && a >= 4) {
        count.at(i).push_back(a);
        cc.at(i)++;
        res++;
      } else if (i == 1 && a != count.at(0).at(0) && a >= 4) {
        count.at(i).push_back(a);
        cc.at(i)++;
        res++;
      } else if (i == 2 && a != count.at(0).at(0) && a != count.at(1).at(0) &&
                 a >= 4) {
        count.at(i).push_back(a);
        cc.at(i)++;
        res++;
      }
    }
  }

  printf("%.10f\n", res / 216.0);
  return 0;
};
