#include<iostream>
#include<string>
using namespace std;
int digitSum(string str, int N){
    if(N==1) return str[0]-'0';
    return (str[N-1]-'0') + digitSum(str,N-1);
}
int main(){
    int n=12345;
    string str=to_string(n);
    int N=str.length();
    cout<<digitSum(str,N);
}