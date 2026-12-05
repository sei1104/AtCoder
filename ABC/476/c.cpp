#include <algorithm>
#include <bits/stdc++.h>
using namespace std;

int main(){
 int n;

 cin >> n;
 vector<long long> a(n);
 for (int i = 0; i < n; ++i){
     cin >> a.at(i);
 }

 a.pop_back();
 sort(a.rbegin(),a.rend());
 cout << a.at(2) << " ";
 a.pop_back();

 for(int i = 0; i < a.size()-2; i++){
    cout << a.at(a.size()-2) << " ";
 }
 cout << endl;


 // sort(a.begin(),a.end());
 // for(int i = 0; i < a.size()-2; ++i){
 //     // vector<long long> b(i+3);
 //     // for(int j = 0; j <=i+2; ++j){
 //     //     b[j] = a[j];
 //     // }
 //     cout << a.at(i+2) << " ";
 //     a.pop_back();
 // }

 return 0;
}
