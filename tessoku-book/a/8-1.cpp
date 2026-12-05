#include <bits/stdc++.h>
using namespace std;

#define i64 int_fast64_t

int main() {
    i64 h,w;
    cin >> h >> w;
    vector<vector<i64>> x(h+2,vector<i64>(w+2,0));

    for (int i = 1;i <= h;i++)
        for (int j = 1; j <= w;j++)
            cin >> x[i][j];

    i64 q;
    cin >> q;
    vector<vector<i64>> wa = x;

    for (int i = 1;i <= h+1; i++)
        for (int j = 2; j <= w+1; j++)
            wa[i][j] += wa[i][j-1];

    for (int i = 2;i <= h+1;i++)
        for (int j = 1; j <= w+1; j++)
            wa[i][j] += wa[i-1][j];

    // for (int i = 0;i < h+1;i++) {
    //     for (int j = 0; j < w+1;j++) {
    //         cout << left << setw(3) << wa[i][j];
    //     }
    //     cout << endl;
    // }


    for (int i = 0;i < q;i++) {
        int a,b,c,d;
        cin >> a >> b >> c >> d;
        cout << wa[c][d] - wa[c][b-1] - wa[a-1][d] + wa[a-1][b-1] << endl;
    }
    return 0;
}