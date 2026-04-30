#include <iostream>
#include <vector>
using namespace std;

int main() {
  int n, m, a, b;
  int hidden_item = 0;
  int contain_default = 0;
  vector<int> a_list = {}, b_list = {};
  cin >> n >> m;
  a_list.resize(n);
  b_list.resize(n);

  for (int i = 0; i < m; i++) {
    cin >> a >> b;
    if (a == 1) {
      contain_default = 1;
    }
    a_list[a - 1]++;
    b_list[b - 1]++;
  }

  for (int i = 0; i < m; i++) {
    if ((b_list[i] == 0 && a_list[i] == 0) ||
        (a_list[i] >= 1 && b_list[i] == 0 && i != 0)) {
      hidden_item += 1;
    }
  }

  if (contain_default == 0) {
    cout << "1" << endl;
    return 0;
  }

  cout << m - hidden_item << endl;
  return 0;
}
