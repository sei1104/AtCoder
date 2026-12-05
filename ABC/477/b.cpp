#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    long long d;
    vector<long long> x(n);
    vector<int> y(n,0);
    cin >> n >> d;
    for(int i = 0; i < n; i++)
        cin >> x.at(i);

    int k = 0;

    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++) {
            if(i==j) continue;
            if(abs(x.at(i)-x.at(j)) >= d){
                if(j == n-1){
                    k++;
                    y.at(i) = 1;
                }

            } else
                continue;
        }
    }

    cout << k << endl;
    for(int i = 0; i < n;i++)
        if(y.at(i) == 1)
            cout << i+1 << " ";
    cout << endl;

    return 0;
}
