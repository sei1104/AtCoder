#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
  int h, w;
  ll n;
  cin >> h >> w >> n;
  vector<int> a(n), b(n), c(n), d(n);
  for (int i = 0; i < n; i++) {
    cin >> a[i] >> b[i] >> c[i] >> d[i];
    a[i] -= 1;
    b[i] -= 1;
  }

  vector<vector<int>> wa(h + 1, vector<int>(w + 1, 0));

  for (int i = 0; i < n; i++) {
    wa.at(a[i]).at(b[i]) += 1;
    wa.at(c[i]).at(d[i]) += 1;
    wa.at(a[i]).at(d[i]) -= 1;
    wa.at(c[i]).at(b[i]) -= 1;
  }

  for (int j = 0; j < h + 1; j++)
    for (int k = 1; k < w + 1; k++)
      wa.at(j).at(k) += wa.at(j).at(k - 1);

  for (int j = 1; j < h + 1; j++)
    for (int k = 0; k < w + 1; k++)
      wa.at(j).at(k) += wa.at(j - 1).at(k);

  for (int i = 0; i < h; i++) {
    for (int j = 0; j < w; j++)
      cout << wa.at(i).at(j) << " ";
    cout << endl;
  }

  return 0;
}
