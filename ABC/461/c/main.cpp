#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int binary_search(int right, int left, int key) {
  while (right >= left) {
    int mid = left + (right - left) / 2;
    if (a[mid] == key)
      return mid;
    else if (a[mid] > key)
      right = mid - 1;
    else if (a[mid] < key)
      left = mid + 1;
  }
  return -1;
}

int main() {
  ll n, k, m;
  cin >> n >> k >> m;

  vector<ll> c(n);
  vector<ll> v(n);

  for (int i = 0; i < n; i++)
    cin >> c.at(i) >> v.at(i);

  i right = (int)a.size() - 1;

  int a = binary_search(c.size() - 1, 0, );
  for (int i = 0; i < n; i++) {
  }

  return 0;
}
