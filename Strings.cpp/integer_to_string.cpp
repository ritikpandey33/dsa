#include<iostream>
#include<string>
using namespace std;
int main(){
    //when we have to convert integer to string we cant use type casting so we have a built in function
    int x=12345;
    string s=to_string(x);
    cout<<s;
}