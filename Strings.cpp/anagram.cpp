#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main(){
    string s;
    cin>>s;
    string t;
    cin>>t;
    sort(s.begin(),s.end());
    cout<<s<<endl;
    sort(t.begin(),t.end());
    cout<<t<<endl;
    int n=s.length();
    int m=t.length();
    if(n!=m){
        cout<<"invalid string length";
        return false;
    }
    bool b=true;
    for(int i=0;i<n;i++){
      if(s[i]!=t[i]){
        b=false;
        cout<<"strings are not anagram";
        break;
      }
    }
    if(b==true) cout<<"anagram";
    if(b==false) cout<<"not anagram";

}