#include <iostream>
#include <vector>

using namespace std;

// Define the merge function to efficiently combine and sort two vectors
vector<int> merge(const vector<int>& v1, const vector<int>& v2) {
    int n = v1.size();
    int m = v2.size();
    vector<int> merged(n + m); // Create a new vector of appropriate size

    int i = 0, j = 0, k = 0;
    while (i < n && j < m) {
        if (v1[i] <= v2[j]) {
            merged[k++] = v1[i++];
        } else {
            merged[k++] = v2[j++];
        }
    }

    // Copy remaining elements from either vector if any
    while (i < n) {
        merged[k++] = v1[i++];
    }
    while (j < m) {
        merged[k++] = v2[j++];
    }

    return merged; // Return the merged and sorted vector
}

int main() {
    vector<int> v1, v2;

    int size1;
    cout << "Enter size of first vector: ";
    cin >> size1;

    cout << "Enter elements of first vector:\n";
    for (int i = 0; i < size1; i++) {
        int x;
        cin >> x;
        v1.push_back(x);
    }

    int size2;
    cout << "Enter size of second vector: ";
    cin >> size2;

    cout << "Enter elements of second vector:\n";
    for (int i = 0; i < size2; i++) {
        int y;
        cin >> y;
        v2.push_back(y);
    }

    vector<int> merged = merge(v1, v2); // Call the merge function
    cout << "Merged and sorted vector: ";
    for (int i : merged) { // Use range-based for loop for cleaner output
        cout << i << " ";
    }
    cout << endl;

    return 0;
}
