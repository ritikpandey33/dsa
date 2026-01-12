#include<iostream>
#include<string>
#include<sstream>
using namespace std;

int main(){
    string str = "raghav is      a math teacher ";
    stringstream ss(str);
    string temp;
    string res;

    // Extract words from stringstream
    while (ss >> temp) {
        // Prepend each word to the result string (add the word to the front of the result string)
        if (!res.empty()) {
            res = " " + res;  // Add space only if res is not empty
        }
        res = temp + res;     // Prepend the word
    }

    cout << res;
}
