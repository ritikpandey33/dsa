#include<iostream>
#include<string>
using namespace std;
int main(){
    string s="the sky is blue";
    string res="";
    int n=s.size();
    s.pop_back();
    for(int i=0;i<n;i++){
        cout<<s[i];
    }
    
    int count=0;
    // for(int i=n-1,j=n-1;i>0;i--){
    //     if(s[i]!='_'){
    //         res=res+s[i];
    //     }
    //     else if(s[i]=='_'){
    //         count++;
    //         res=res+s[i];
    //     }
    // }
    // for(int i=0;i<n;i++){
    //     cout<<res[i];
    // }
}