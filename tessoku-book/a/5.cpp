#include <bits/stdc++.h>
using namespace std;

int main() {
  int n, k;
  cin >> n >> k;
  int x, y, z;
  int ans = 0;
  for (int i = 1; i <= n; i++)
    for (int j = 1; j <= n; j++) {
      int z = k - i - j;
      if (z > n || z <= 0)
        continue;
      if (k == i + j + z)
        ans++;
    };

  cout << ans << endl;

  return 0;
}
