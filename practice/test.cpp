#include <bits/stdc++.h>
using namespace std;

int sum_range(int a, int b) {
  if (a == b) {
    return a;
  }

  return sum_range(a, b - 1) + b;
}

int array_sum(vector<int> &data, int i) {
  if (data.size() == i)
    return data.at(0);

  int s = array_sum(data, i + 1);

  return s + data.at(i);
}

int main() {
  vector<int> a = {0, 3, 9, 1, 5};
  int s = array_sum(a, 0);
  cout << s << endl;
}
