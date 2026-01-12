#include <iostream>
using namespace std;

bool checkPalindrome(string str, int m, int n) {
    if (m >= n) return true;  // Base case: If pointers meet or cross, it's a palindrome
    if (str[m] != str[n]) return false;  // Mismatch found, not a palindrome
    return checkPalindrome(str, m + 1, n - 1);  // Continue checking inner characters
}

int main() {
    string str = "malayalam";
    int n = str.length();
    
    if (checkPalindrome(str, 0, n - 1)) 
        cout << "Yes" << endl;
    else 
        cout << "No" << endl;

    return 0;
}
