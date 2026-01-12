#include <iostream>
#include <vector>
using namespace std;

void sort012(vector<int> &v) {
    int i = 0, j = 0, k = v.size() - 1; // j is the mid pointer

    while (j <= k) {  // Process until mid crosses high
        if (v[j] == 0) { 
            swap(v[i], v[j]);  
            i++; 
            j++; 
        } 
        else if (v[j] == 1) {  
            j++;  // Move mid pointer
        } 
        else { // v[j] == 2
            swap(v[j], v[k]);  
            k--;  // Move high pointer left
        }
    }
}

int main() {
    vector<int> v = {1, 1, 0, 2, 0, 2, 1, 0, 2, 1, 1, 0};

    cout << "Before Sorting: ";
    for (int num : v) {
        cout << num << " ";
    }
    cout << endl;

    sort012(v);

    cout << "After Sorting: ";
    for (int num : v) {
        cout << num << " ";
    }
    cout << endl;

    return 0;
}
