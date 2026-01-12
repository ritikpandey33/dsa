#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
#include<sstream>
using namespace std;
int main(){
    string str="raghav is      a math teacher ";
    stringstream ss(str);
    string temp;
    string res;
    vector<string> v;
    
    while(ss>>temp){
        cout<<temp<<' ';
       // res=res+temp+' ';
        v.push_back(temp);
    }
    int n=v.size();
    cout<<endl;
    for(int i=n-1;i>=0;i--){
        res=res+v[i]+' ';
    }
    cout<<res;
}