#include <bits/stdc++.h>
using namespace std;

int main(){
    string n,t;
    cin >> n;

    if (n[n.size() - 1] == 'e') {
        t = n.append("r");
    } else {
        t = n.append("er");
    }
    cout << t << endl;

    return 0;
}
