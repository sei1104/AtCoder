#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    string s,t;

    cin >> n >> s >> t;

    int res = 0;

    for (int i = 0; i < n; i++){
        if (t[i] != '*' && s[i] != t[i]){
            cout << "No" << endl;
            return 0;
        }
    }

    cout << "Yes" << endl;
    return 0;
}
