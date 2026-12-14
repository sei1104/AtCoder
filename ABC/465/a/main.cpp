#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
  double a, b;
  cin >> a >> b;
  double ans = 2;
  ans /= 3;
  ans *= b;
  if (a > ans)
    cout << "Yes" << endl;
  else
    cout << "No" << endl;

  return 0;
}
