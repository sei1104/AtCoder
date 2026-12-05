#include <iostream>
#include <vector>
using namespace std;

int main() {
  int n;
  cin >> n;
  vector<int> a(n);
  vector<int> b(n);
  for (int i = 0; i < n; i++) {
    cin >> a.at(i);
  }

  for (int i = 0; i < n; i++) {
    cin >> b.at(i);
  }

  int flag = 1;

  for (int i = 0; i < n; i++) {
    if (b.at(a.at(i) - 1) != i + 1) {
      flag = 0;
      break;
    }
  }

  if (flag != 0)
    cout << "Yes" << endl;
  else
    cout << "No" << endl;

  return 0;
}
