#include <bits/stdc++.h>
using namespace std;

bool is_filled(vector<vector<char>> &data) {
  vector<vector<bool>> checked(10, vector<bool>(10, false));
  int x, y;

  for (int i = 0; i < 10; i++) {
    for (int j = 0; j < 10; j++) {
      if (data.at(i).at(j) == 'o') {
        x = i;
        y = j;
        break;
      }
    }
  }
}

int main() {
  vector<vector<char>> island(10, vector<char>(10));
  for (int i = 0; i < 10; i++) {
    for (int j = 0; j < 10; j++) {
      cin >> island.at(i).at(j);
    }
  }
}
