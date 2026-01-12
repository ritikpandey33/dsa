#include <iostream>
#include <vector>

using namespace std;

int main() {
  int size, a;
  cout << "enter array size: ";
  cin >> size;

  vector<int> v;
  vector<int> w;

  for (int i = 0; i < size; i++) {
    int x;
    cin >> x;
    v.push_back(x);
  }

  // Loop to copy elements in reverse order (using extra space)
  for (int i = size - 1; i >= 0; i--) {
    w.push_back(v[i]);
  }

  // Print the reversed vector
  for (int i = 0; i < w.size(); i++) {
    cout << w[i] << " ";
  }

  return 0;
}
