#include<iostream>
#include<unordered_map>
using namespace std;
int main(){
    pair<int, int>p;
    p.first = 1;
    p.second = 5;
    //cout<<p.first;

    // similarly maps exists in pairs
    unordered_map<string,int> m;
    pair<string, int> p1;
    p1.first = "raghav";
    p1.second = 76;
    m.insert(p1);

    pair<string, int> p2;
    p2.first = "harsh";
    p2.second = 72;
    m.insert(p2);

    pair<string, int> p3;
    p3.first = "lokesh";
    p3.second = 49;
    m.insert(p3);

    // for(auto p : m){
    //     cout<< p.first<<" "<<p.second <<endl;
    // }

    cout<<endl<<endl;
    // another method for initialization

    unordered_map<string, int> m1;
    m1["harsh"] = 76;
    m1["lokesh"] = 67;
    m1["rahul"] = 42;
    
    for(auto p:m1){
        cout<<p.first<<" "<< p.second<<endl;
    }
    cout<<endl;
    m1.erase("harsh");
    for(auto p:m1){
        cout<<p.first<<" "<< p.second<<endl;
    }

}