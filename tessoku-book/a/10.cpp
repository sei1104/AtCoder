#include <bits/stdc++.h>
using namespace std;

#define i64 int_fast64_t

int main() {
  i64 n,d;
  cin >> n;
  vector<int> a(n+2,0);

  for (int i = 1;i < n;i++)
    cin >> a[i];

  cin >> d;
  // vector<int> canuse(n,0);
  // canuse[0] = a[0];
  // for (int i = 1; i < n; i++) {
  //   canuse[i] = max(a[i],a[i-1]);
  // }

  for (int i = 0;i <= d;i++) {
    int l,r;
    cin >> l >> r;
    vector<int> canl(l+1,0),canr(n+2,0);

    canl[1] = a[1];
    canr[n+1] = a[n+1];

    for (int j = 1; j < l;j++) {
      canl[j] += max(a[j+1],a[j-1]);
      // cout << left << setw(2) << canl[j];
    }
    // cout << endl;

    for (int j = n; r+1 < j;j--) {
      canr[j] += max(a[j],a[j-1]);
      // cout << left << setw(2) << canr[j];
    }
    // cout << endl;

    cout << max(canl[l-1],canr[r+1]) << endl;
  }

  return 0;
}
