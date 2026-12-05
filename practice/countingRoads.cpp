#include <bits/stdc++.h>
using namespace std;

int main() {
  int n, m, a, b;
  cin >> n >> m;
  vector<int> road(n);

  for (int i = 0; i < m; i++) {
    cin >> a >> b;
    road.at(a - 1)++;
    road.at(b - 1)++;
  }

  for (int i = 0; i < n; i++) {
    printf("%d\n", road.at(i));
  }
}
