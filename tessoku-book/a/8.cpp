#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
  int h, w;

  cin >> h >> w;
  vector<vector<int>> x(h, vector<int>(w));
  vector<vector<ll>> tate(h, vector<ll>(w));
  vector<vector<ll>> yoko(h + 1, vector<ll>(w));

  for (int i = 0; i < h; i++)
    for (int j = 0; j < w; j++)
      cin >> x.at(i).at(j);

  // for (int i = 0; i < h; i++)
  //   for (int j = 0; j < w; j++)
  //     tate.at(i).at(j) += x.at(i).at(j);
  // cout << tate.at(i).at(0) << endl;

  for (int i = 1; i < h; i++)
    for (int j = 0; j < w; j++)
      yoko.at(i).at(j) += x.at(i).at(j);

  for (int i = 1; i < h; i++)
    for (int j = 1; j < w; j++) {
      // tate.at(j).at(i) += tate.at(j - 1).at(i);
      yoko.at(i).at(j) += yoko.at(i).at(j - 1);
    }
  // cout << tate.at(4).at(0) << endl;

  ll q;
  cin >> q;
  vector<int> a(q), b(q), c(q), d(q);
  for (int i = 0; i < q; i++)
    cin >> a.at(i) >> b.at(i) >> c.at(i) >> d.at(i);

  for (int i = 0; i < q; i++) {
    ll ans = 0;
    for (int j = a.at(i) - 1; j < c.at(i); j++) {
      cout << yoko.at(b.at(i) - 1).at(j) << endl;
      ans += yoko.at(d.at(i) - 1).at(j);
    }
    cout << ans << endl;
  }

  return 0;
}
