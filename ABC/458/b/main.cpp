#include <bits/stdc++.h>
using namespace std;

int main() {
  int h, w;
  cin >> h >> w;
  vector<vector<int>> grid(h, vector<int>(w, 0));
  int base = 1;
  if (h >= 2 && w >= 2)
    base = 2;

  for (int i = 0; i < h; i++) {
    for (int j = 0; j < w; j++) {
      if (h == 1 && w == 1) {
        break;
      } else if ((i == 0 || i == h - 1) && (j == 0 || j == w - 1)) {
        grid.at(i).at(j) = base;
      } else if (((i > 0 || i < h - 1) && (j == 0 || j == w - 1)) ||
                 ((i == 0 || i == h - 1) && (j > 0 || j < w - 1))) {
        grid.at(i).at(j) = base + 1;
      } else {
        grid.at(i).at(j) = base + 2;
      }
    }
  }

  for (int i = 0; i < h; i++) {
    for (int j = 0; j < w; j++) {
      cout << grid.at(i).at(j) << " ";
    }
    cout << endl;
  }

  return 0;
}
