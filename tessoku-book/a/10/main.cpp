#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ll n,d;
    cin >> n;
    vector<int> a(n+2,0),cl(n+2,0),cr(n+2,0);

    for (int i = 1;i <= n;i++)
        cin >> a[i];

    for (int j = 1; j <= n; j++)
        cl[j] = max(cl[j-1],a[j]);
    for (int j = n; j >= 1 ;j--)
        cr[j] = max(cr[j+1],a[j]);

    cin >> d;

    for (int i = 0;i < d;i++) {
        ll l,r;
        cin >> l >> r;

        cout << max(cl[l-1],cr[r+1]) << endl;
    }

    return 0;
}
