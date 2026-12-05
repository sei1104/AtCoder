#include <bits/stdc++.h>
using namespace std;

long long n, k;
long long a[100000];

int binary_search(int k) {
  int ng = -1;
  int ok = n;

  while (ok - ng > 1) {
    int m = (ok + ng) / 2;
    if (a[m] >= k)
      ok = m;
    else
      ng = m;
  }
  if (ok == n)
    ok = -1;

  return ok;
}

int main() {
  cin >> n >> k;
  for (long long i = 0; i < n - 1; i++)
    cin >> a[i];

  int result = binary_search(k);

  cout << result << endl;

  return 0;
}
